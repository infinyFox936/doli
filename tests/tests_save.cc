#include <catch2/catch_test_macros.hpp>

#include <cstdio>
#include <fstream>
#include <iterator>
#include <string>

#include "Element.h"
#include "ToDoList.h"
#include "ToDoSave.h"

static std::string readFile(const std::string& path) {
    std::ifstream in(path);
    return std::string(std::istreambuf_iterator<char>(in),
                       std::istreambuf_iterator<char>());
}

TEST_CASE("save writes each task and then the row of ids") {
    ToDoList list;
    Element a, b;
    a.name = "milk";
    b.name = "eggs";
    list.add(a);
    list.add(b);
    list.check(list.getElements()[1], true);

    ToDoSave saver;
    saver.filename = "test_save.txt";
    saver.list = &list;
    saver.save();

    REQUIRE(readFile(saver.filename) == "1 milk 0\n2 eggs 1\n\n\n1 2 ");
    std::remove(saver.filename.c_str());
}

TEST_CASE("save overwrites the old file with the current list") {
    ToDoList list;
    Element a, b;
    a.name = "milk";
    b.name = "eggs";
    list.add(a);
    list.add(b);

    ToDoSave saver;
    saver.filename = "test_overwrite.txt";
    saver.list = &list;
    saver.save();

    list.remove(a);
    saver.save();

    REQUIRE(readFile(saver.filename) == "2 eggs 0\n\n\n2 ");
    std::remove(saver.filename.c_str());
}

TEST_CASE("save keeps spaces in task names") {
    ToDoList list;
    Element a;
    a.name = "buy more milk";
    list.add(a);

    ToDoSave saver;
    saver.filename = "test_spaces.txt";
    saver.list = &list;
    saver.save();

    REQUIRE(readFile(saver.filename) == "1 buy more milk 0\n\n\n1 ");
    std::remove(saver.filename.c_str());
}

TEST_CASE("save without a filename writes nothing") {
    std::remove("N_U_L_L");
    ToDoList list;

    ToDoSave saver;
    saver.list = &list;
    saver.save();

    REQUIRE_FALSE(std::ifstream("N_U_L_L").good());
}

TEST_CASE("save without a list writes nothing") {
    std::remove("test_nolist.txt");

    ToDoSave saver;
    saver.filename = "test_nolist.txt";
    saver.save();

    REQUIRE_FALSE(std::ifstream("test_nolist.txt").good());
}

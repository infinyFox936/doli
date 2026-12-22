#include "ToDoList.h"
#include "Element.h"
#include <set>
#include <vector>


std::vector<int> ToDoList::doesElementExistInList(Element& elem) {
    for(int i = 0; i < elements.size(); i++) {
        if (elem.id == elements[i].id) {
            return {1, i};
        }
    }
    return {0, 0};
}

void ToDoList::add(Element& elem) {
    elem.id = *availableIds.begin();
    elements.push_back(elem);
    availableIds.erase(availableIds.begin());
}

void ToDoList::remove(Element& elem) {
    unsigned int id = elem.id;
    if (doesElementExistInList(elem)[0]) {
        elements.erase(elements.begin() + doesElementExistInList(elem)[1]);
        availableIds.insert(id);
    }
}

void ToDoList::check(Element& elem, bool check) {
    elem.completed = check;
}

std::vector<Element>& ToDoList::getElements() { return elements; }
std::set<unsigned int> ToDoList::getAvailableIds() {return availableIds;}

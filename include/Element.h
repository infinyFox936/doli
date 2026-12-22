#pragma once

#include <string>
class Element {
    public:
        unsigned int id; // set when added to a list
        std::string name;
        bool completed = false;

        void changeTaskName(std::string& newName);
};
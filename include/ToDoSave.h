#pragma once

#include "ToDoList.h"
#include <string>
class ToDoSave {
    public:
        // sets N_U_L_L as default if no location is set
        // can also be used as a path e.g. path/to/folder/file.txt;
        std::string filename = "N_U_L_L";

        // as before we use `list == nullptr` to see if the list it points to has changed
        ToDoList* list = nullptr; // uses pointers so it grabhs the exact elemens if something changes inside the list (idk bro tbh)

        void save();

        // void load();
        // coming in a future version (hopefully)
        // also if youre reading this thank you
};

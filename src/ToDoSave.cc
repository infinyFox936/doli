#include "ToDoSave.h"
#include <fstream>
#include <string>
void ToDoSave::save() {
    if (filename == "N_U_L_L") return; 
    if (list == nullptr) return;
    
    std::fstream file(filename, std::ios::out);
    for (int i = 0; i < list->getElements().size(); i++) {
        file << list->getElements()[i].id << " " <<
                list->getElements()[i].name << " " <<
                list->getElements()[i].completed << "\n";
        
    }

    // make a row only with ids so it can remove from availableIds
    file << "\n\n";
    for (int i = 0; i < list->getElements().size(); i++) {
        file << list->getElements()[i].id << " ";
    }
};
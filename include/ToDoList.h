#pragma once
#include "Element.h"
#include <set>
#include <vector>
class ToDoList {
    private:
        
        std::vector<Element> elements;
        std::set<unsigned int> availableIds;

        
        
    public:

        ToDoList() {
            for (int i = 1; i <= 10000; i++) {
                availableIds.insert(i);
            }
        }

        void add(Element& elem);
        void remove(Element& elem);
        void check(Element& elem, bool check); // function with check can mark element both completed and uncompleted

        std::vector<Element>& getElements();
        std::set<unsigned int> getAvailableIds();

        std::vector<int> doesElementExistInList(Element& elem); // vector returned has 2 elements: first is either
                                                                // 1 or 0 representing if it exists or not;
                                                                // 2nd element is the position of it, starting from 0
                                                                
};
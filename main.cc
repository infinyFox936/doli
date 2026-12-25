#include "Element.h"
#include "ToDoList.h"
#include "ToDoSave.h"
#include <iostream>
#include <string>
#include <vector>
using namespace std;

const string enf = "Element (task) not found";

int main() {
    cout << "██████╗  ██████╗ ██╗     ██╗" << endl;
    cout << "██╔══██╗██╔═══██╗██║     ██║" << endl;
    cout << "██║  ██║██║   ██║██║     ██║" << endl;
    cout << "██║  ██║██║   ██║██║     ██║" << endl;
    cout << "██████╔╝╚██████╔╝███████╗██║" << endl;
    cout << "╚═════╝  ╚═════╝ ╚══════╝╚═╝" << endl;
    cout << "toDOLIst"                     << endl;
    cout << endl;
    cout << endl;
    cout << endl;

    ToDoList list;

    char opt = ' ';
    while (opt != 'q') {
        cout << endl;
        cout << endl;

        cout << "Usage:" << endl;
        cout << "   n -> new element (task)" << endl;
        cout << "   r -> remove element (task)" << endl;
        cout << "   t -> rename element (task)" << endl;
        cout << "   c -> check element (task)" << endl;
        cout << "   u -> uncheck element (task)" << endl;
        cout << "   C -> clear completed elements (tasks)" << endl;
        cout << "   l -> list elements (tasks)" << endl;
        cout << "   q -> quit" << endl;
        cout << "   R -> rename element (task) COMING SOON" << endl;
        cout << " <-------->" << endl;
        cout << "   S -> save to file" << endl;
        cout << "   L -> load from file ----> coming in a future release" << endl;
        cout << "   N -> new list ----------> coming in a future release" << endl;
        //cout << "" << endl;
        //cout << "" << endl;
        //cout << "" << endl;
        //cout << "" << endl;
        //cout << "" << endl;
        //
        // idk function to change elem name COMING SOON

        cout << "---> Option selected: "; cin >> opt;

        switch (opt) {
            case 'n': {
                Element elem_;
                cout << "Task: ";
                getline(cin >> std::ws, elem_.name);

                list.add(elem_);
                break;
            }

            case 'r': {
                unsigned int id_;
                Element elem_; // we make a new alament and assign its id with id_
                cout << "id: ";
                cin >> id_;
                elem_.id = id_;
                if (list.doesElementExistInList(elem_)[0]) { // chech for element with given id_ existing
                    Element element_removed = list.getElements()[list.doesElementExistInList(elem_)[1]];
                    list.remove(element_removed);
                } else {
                    cout << enf << endl;
                }
                break;
            }

            case 't': {
                unsigned int id_;
                string new_name;
                Element elem_; // we make a new alament and assign its id with id_
                cout << "id: ";
                cin >> id_;
                elem_.id = id_;
                if (list.doesElementExistInList(elem_)[0]) {

                    cout << "New name: ";
                    getline(cin >> std::ws, new_name);

                    Element& element_renamed = list.getElements()[list.doesElementExistInList(elem_)[1]];
                    element_renamed.changeTaskName(new_name);
                } else {
                    cout << enf << endl;
                }
                break;
            }

            case 'c':
            case 'u': {
                unsigned int id_;
                Element elem_; // we make a new alament and assign its id with id_
                cout << "id: ";
                cin >> id_;
                elem_.id = id_;
                if (list.doesElementExistInList(elem_)[0]) {

                    if (opt == 'c') {
                        list.check(list.getElements()[list.doesElementExistInList(elem_)[1]], true);
                    } else {
                        list.check(list.getElements()[list.doesElementExistInList(elem_)[1]], false);
                    }
                } else {
                    cout << enf << endl;
                }
                break;
            }

            case 'C':
                for (int i = 0; i < list.getElements().size(); ) {
                    Element elem_ = list.getElements()[i];
                    if (elem_.completed) list.remove(elem_);
                    else i++;
                }
                break;

            case 'l':
                cout << "-------------------" << endl;
                for (Element elem_ : list.getElements()) {
                    cout << elem_.id << " | " << elem_.name << " / " << (elem_.completed ? "[x]" : "[ ]") << endl;
                }
                cout << "-------------------" << endl;
                break;

            // --- file operations ---

            case 'S': {
                string filename_;
                cout << "Filename (no spaces / newlines / tabs): ";
                cin >> filename_;

                ToDoSave save_;
                save_.filename = filename_;
                save_.list = &list;

                save_.save();
                break;
            }


            default:
                cout << "invalid option" << endl;
        }
    }
    return 0;
}

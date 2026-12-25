# doli
```
██████╗  ██████╗ ██╗     ██╗ 
██╔══██╗██╔═══██╗██║     ██║ 
██║  ██║██║   ██║██║     ██║ 
██║  ██║██║   ██║██║     ██║ 
██████╔╝╚██████╔╝███████╗██║ 
╚═════╝  ╚═════╝ ╚══════╝╚═╝
```

#### toDOLIst project
Simple to-DO LIst made with classes

## Features
- Entirely made with classes, so you can copy them in your peoject and make as many elements, lists or saves as you like
- Simple to read (lie)
- doesn`t use any external libraries (except for the tests, which use Catch2)

## Requirements
- CMake 3.16 or newer
- clang / g++ version 17 or newer (MSVS probably works too)

## Demo
![menu](assets/menu.png)
![list tasks](assets/list-tasks.png)

## Build
- This only covers running the progam, not the tests
```bash
git clone https://github.com/infinyFox936/doli.git
cd doli
mkdir build
cmake -B build
cd build
make
./doli
```

## Project structure
- main.cc - main program, handles the options
- src/
  - Element.cc - element\`s `changeTaskName()` function
  - ToDoList.cc - list class code, with `add()`, `remove()`, `check()` etc.
  - ToDoSave.cc - save class code
- assets/ - images for demo
- include/ - headers
- tests/ - Catch2 Tests (***made by Claude***)
- docs/ - further documentation, but as of 25 dec. 2026, it is empty

## Known issues
- typing a letter into the option field usuallly crashes the program

## License
- MIT
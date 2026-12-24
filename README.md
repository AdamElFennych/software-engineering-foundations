# Software Engineering Foundations

A collection of C++ exercises, algorithm solutions, and console applications covering programming fundamentals through object-oriented design.

## Technologies

- C++11 / C++17
- Microsoft Visual Studio
- MSVC and GCC-compatible compilers
- Standard Library containers and file I/O
- Windows console applications

## Repository Structure

| Directory | Content |
| --- | --- |
| [`03-cpp-level-1`](./03-cpp-level-1/) | C++ fundamentals: strings, functions, loops, enums, structs, arrays, break, and continue |
| [`04-algorithms-solutions-l1`](./04-algorithms-solutions-l1/) | Level 1 programming problems covering functions, conditions, loops, and basic algorithms |
| [`05-algorithms-problem-solving-l2`](./05-algorithms-problem-solving-l2/) | Level 2 problems, plus Math Quiz and Rock-Paper-Scissors applications |
| [`06-cpp-level-2`](./06-cpp-level-2/) | Intermediate C++: pointers, references, vectors, memory management, file I/O, and date/time |
| [`07-algorithms-problem-solving-l3`](./07-algorithms-problem-solving-l3/) | Matrix operations, string processing, recursion, file persistence, and bank projects |
| [`08-algorithms-problem-solving-l4`](./08-algorithms-problem-solving-l4/) | Date and string utilities, bank management, and ATM simulations |
| [`10-oop-concepts`](./10-oop-concepts/) | OOP concepts including encapsulation, inheritance, polymorphism, static members, and abstract classes |
| [`11-oop-applications`](./11-oop-applications/) | Applied OOP projects, including the complete Bank System |

## Featured Applications

### Bank System

[`11-oop-applications/Bank_System`](./11-oop-applications/Bank_System/) is a console application implemented with C++ classes and text-file persistence.

Features:

- Login with failed-attempt limits
- Login activity register
- Client and user CRUD operations
- Deposits and withdrawals
- Account balance and total balance reports
- Permission-based access control
- Persistent client, user, and login data

The application uses `Clients.txt`, `Users.txt`, `LoginRegister.txt`, and `Logs.txt` for local data storage.

### Level 4 Applications

[`08-algorithms-problem-solving-l4`](./08-algorithms-problem-solving-l4/) includes:

- Date calculation problems and reusable date/string libraries
- `PROJECT_1_BANK_EXTENSION_2`, an extended bank application
- `PROJECT_2_ATM_SYSTEM`, an ATM console application

### Game Applications

[`05-algorithms-problem-solving-l2`](./05-algorithms-problem-solving-l2/) contains:

- Math Quiz game
- Rock-Paper-Scissors game

## Getting Started

### Requirements

- Windows 10 or newer
- Visual Studio 2019 or newer with the C++ Desktop Development workload

### Visual Studio

1. Open the `.sln` or `.slnx` file inside a project folder.
2. Build with `Ctrl+Shift+B`.
3. Run with `F5` or `Ctrl+F5`.

### Command Line

```bash
g++ -std=c++17 source-file.cpp -o program
./program
```

The MSVC alternative is:

```bash
cl /EHsc /Fe:program.exe source-file.cpp
```

## Project Organization

Most exercises contain a separate Visual Studio project directory with:

```text
Project folder/
├── source.cpp
├── project.vcxproj
└── project.sln
```

Some modules also include shared headers and text files used by the example or application.

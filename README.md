# To-Do List

A console to-do list in C++, built on a singly linked list. Made for a data structures and algorithms course.

## Features

- Add, update and delete tasks
- Mark a task as completed
- Search for a task by name
- Display every task with its status

## How it works

Each task is a node holding a description, a status and a pointer to the next task. New tasks go at the end of the list. Deleting a task links its neighbours together and frees its memory.

## Run it

```
g++ "To Do List DSA.cpp" -o todo
./todo
```

## Limitations

- Task names must be a single word of up to 49 characters.
- Tasks are not saved when the program closes.

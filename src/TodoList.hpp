#pragma once

#include <string>

class TodoList

{

private:

    std::string tasks[100];

    bool done[100]{};

    int size;

public:

    TodoList();

    void add(const std::string& taskName);

    void complete(const std::string& taskName);

    void all() const;

    void complete() const;

    void incomplete() const;

    void clear();
};


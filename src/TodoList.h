#ifndef TO_DO_LIST_TODOLIST_H
#define TO_DO_LIST_TODOLIST_H

#include <iostream>
#include <vector>
#include <string>

class TodoList {
private:
    struct Task {
        std::string description;
        bool isComplete;
    };
    std::vector<Task> tasks;

public:
    void add(const std::string& description);
    void complete(const std::string& description);
    void all() const;
    void completed() const;
    void incomplete() const;
    void clear();

    std::vector<std::string> getAllTasks() const;
    std::vector<std::string> getCompletedTasks() const;
    std::vector<std::string> getIncompleteTasks() const;
};


#endif //TO_DO_LIST_TODOLIST_H
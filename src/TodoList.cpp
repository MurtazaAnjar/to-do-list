#include "TodoList.h"
#include <iostream>
#include <algorithm>

void TodoList::add(const std::string& description) {
    if (description.empty()) {
        std::cout << "Cannot add an empty task!" << std::endl;
        return;
    }
    tasks.push_back({description, false});
    std::cout << "Added task: " << description << std::endl;
}

void TodoList::complete(const std::string& description) {
    bool found = false;
    for (auto& task : tasks) {
        if (task.description == description) {
            task.isComplete = true;
            found = true;
            std::cout << "Completed task: " << description << std::endl;
            break;
        }
    }
    if (!found) {
        std::cout << "Task not found: " << description << std::endl;
    }
}

void TodoList::all() const {
    if (tasks.empty()) {
        std::cout << "The to-do list is empty." << std::endl;
        return;
    }
    std::cout << "All tasks:" << std::endl;
    for (const auto& task : tasks) {
        std::cout << "- [" << (task.isComplete ? "x" : " ") << "] "
                  << task.description << std::endl;
    }
}

void TodoList::completed() const {
    bool hasCompleted = false;
    for (const auto& task : tasks) {
        if (task.isComplete) {
            if (!hasCompleted) {
                std::cout << "Completed tasks:" << std::endl;
                hasCompleted = true;
            }
            std::cout << "- " << task.description << std::endl;
        }
    }
    if (!hasCompleted) {
        std::cout << "No completed tasks." << std::endl;
    }
}

void TodoList::incomplete() const {
    bool hasIncomplete = false;
    for (const auto& task : tasks) {
        if (!task.isComplete) {
            if (!hasIncomplete) {
                std::cout << "Incomplete tasks:" << std::endl;
                hasIncomplete = true;
            }
            std::cout << "- " << task.description << std::endl;
        }
    }
    if (!hasIncomplete) {
        std::cout << "No incomplete tasks." << std::endl;
    }
}

void TodoList::clear() {
    tasks.clear();
    std::cout << "Cleared all tasks." << std::endl;
}

std::vector<std::string> TodoList::getAllTasks() const {
    std::vector<std::string> result;
    for (const auto& t : tasks) result.push_back(t.description);
    return result;
}

std::vector<std::string> TodoList::getCompletedTasks() const {
    std::vector<std::string> result;
    for (const auto& t : tasks) {
        if (t.isComplete) result.push_back(t.description);
    }
    return result;
}

std::vector<std::string> TodoList::getIncompleteTasks() const {
    std::vector<std::string> result;
    for (const auto& t : tasks) {
        if (!t.isComplete) result.push_back(t.description);
    }
    return result;
}
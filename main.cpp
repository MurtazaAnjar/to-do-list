#include "src/TodoList.h"
#include <iostream>

int main() {
  TodoList list;

  list.add("Buy milk");
  list.add("Buy eggs");
  list.add("Prepare a lesson for CSC 122");
  list.add("Sow beet seeds");

  list.complete("Buy eggs");

  std::cout << std::endl;
  list.all();
  std::cout << std::endl;

  list.completed();
  std::cout << std::endl;

  list.incomplete();
  std::cout << std::endl;

  list.clear();
  list.all();

  return 0;
}
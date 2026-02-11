#include <iostream>
#include "chore.h"
using namespace std;

chore::chore(string type, string name, string descr) {
  ch_type = type;
  ch_name = name;
  ch_description = descr;
}

chore::chore(){}

// setters
void chore::setChType(string type) {
  ch_type = type;
}

void chore::setChName(string name) {
  ch_name = name;
}

void chore::setChDescr(string descr) {
  ch_description = descr;
}

// getters
string chore::getChType() {
  return ch_type;
}

string chore::getChName() {
  return ch_name;
}

string chore::getChDescr() {
  return ch_description;
}

// methods
void chore::printInfo() {
  cout << "Chore: " << getChName() << endl;
  cout << "Description: " << getChDescr() << endl;
}


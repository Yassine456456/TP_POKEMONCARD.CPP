#pragma once

#include <string>
using namespace std;
class Card {
protected:
    string cardName;

public:
     Card(const string& name) : cardName(name) {}
    virtual void displayInfo() = 0;
    virtual ~Card() = default;
};
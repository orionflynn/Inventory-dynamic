#ifndef ITEM_H
#define ITEM_H

#include <string>
using namespace std;

class Item {
private:
    string name;
    int amount;
    double price;

public:
    Item();
    Item(string n, int a, double p);
    void setAmount(int new_amount);
    void setPrice(double new_price);
    string getName() const;
    int getAmount() const;
    double getPrice() const;
};

#endif

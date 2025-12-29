#include "Item.h"

// TODO
// Implement every declaration you made in Item.h

void Item::setAmount(int new_amount) {
    amount = new_amount;
}
void Item::setPrice(double new_price) {
    price = new_price;
}
int Item::getAmount() const {
    return amount;
}
double Item::getPrice() const {
    return price;
}

// Examples
Item::Item() : name(""), amount(0), price(0.0) {}
Item::Item(string n, int a, double p) : name(n), amount(a), price(p) {}

string Item::getName() const {
    return name;
}
#ifndef INVENTORY_H
#define INVENTORY_H

#include "MyVector.h"
#include <string>
#include <fstream>

class Inventory {
private:
    // TODO
    MyVector items;
    const int CAPACITY_LIMIT = 1000000;
    int totalAmount;
    double totalValue;

    void update_totals();

public:
    // TODO
    Inventory();
    ~Inventory();

    void add_item(const Item& item);
    void remove_item(int index);
    int load_from_file(string filename);
    void save_to_file(string filename) const;
    void setPrice(int index, double new_price);
    void setAmount(int index, int new_amount);

    int getTotalAmount() const;
    double getTotalValue() const;
    int getCurrentItemCount() const;
    Item get_item_by_index(int index) const;

    void print_inventory() const;
};

#endif

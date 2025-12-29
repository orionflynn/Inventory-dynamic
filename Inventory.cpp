// TODO
// Implement every declaration you made in Inventory.h
#include "Inventory.h"
#include <iostream>
#include <limits>

Inventory::Inventory() : items(), totalAmount(0), totalValue(0.0) {

}

Inventory::~Inventory() {

}

void Inventory::update_totals() {
    totalAmount = 0;
    totalValue = 0.0;
    for (int i = 0; i < items.get_count(); ++i) {
        Item currentItem = items.get_item(i);
        totalAmount += currentItem.getAmount();
        totalValue += (currentItem.getPrice() * currentItem.getAmount());
    }
}

void Inventory::add_item(const Item& item) {
    if (items.get_count() >= CAPACITY_LIMIT) {
        cout << "Inventory full" << endl;
        return;
    }
    int initial_count = items.get_count();
    items.add_item(item);

    if (items.get_count() > initial_count) {
        update_totals();
        return;
    }
    else {
        cout << "item not properly added" << endl;
        return;
    }
}

void Inventory::remove_item(int index) {
    int initial_count = items.get_count();
    items.remove_item(index);

    if (items.get_count() < initial_count) {
        update_totals();
        return;
    }
    else {
        cout << "item not properly removed" << endl;
        return;
    }
}

int Inventory::load_from_file(string filename) {
    ifstream inFile(filename);
    if (!inFile.is_open()) {
        return 0;
    }

    string name;
    int amount;
    double price;

    while (inFile >> name >> amount >> price) {
        Item newItem(name, amount, price);
        add_item(newItem);
    }
    inFile.close();
    update_totals();
    return 1;
}

void Inventory::save_to_file(string filename) const {
    ofstream outFile(filename);
    if (!outFile.is_open()) {
        cerr << "Error: Could not open file " << filename << " for output" << endl;
        return;
    }

    for (int i = 0; i < items.get_count(); ++i) {
        Item currentItem = items.get_item(i);
        outFile << currentItem.getName() << " "
                << currentItem.getAmount() << " "
                << currentItem.getPrice() << endl;
    }
    outFile.close();
}

Item Inventory::get_item_by_index(int index) const {
    return items.get_item(index);
}

void Inventory::setPrice(int index, double new_price) {
    Item retrieved_item = items.get_item(index);

    //cout << "price of selected item " << retrieved_item.getPrice() << endl; //------------------------------------------------> TEST

    retrieved_item.setPrice(new_price);
    items.get_item(index) = retrieved_item;

    //cout << "price of item after edit " << items.get_item(index).getPrice() << endl; //---------------------------------------> TEST

    update_totals();
}

void Inventory::setAmount(int index, int new_amount) {
    (items.get_item(index)).setAmount(new_amount);
    update_totals();
}

// Use this structure to print the inventory

void Inventory::print_inventory() const {
    if(totalAmount == 0){
        cout << "Inventory is empty.\n";
        return;
    }
    for (int i=0; i < items.get_count(); i++){
        cout << i << ". " << items.get_item(i).getName() << endl;
    }
}

int Inventory::getTotalAmount() const {
    return totalAmount;
}

double Inventory::getTotalValue() const {
    return totalValue;
}

int Inventory::getCurrentItemCount() const {
    return items.get_count();
}
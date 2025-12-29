#include "MyVector.h"

// TODO
// Implement every declaration you made in MyVector.h
MyVector::MyVector() : data(nullptr), capacity(1), count(0) {
    data = new Item[capacity];
}
MyVector::~MyVector() {
    delete[] data;
    data = nullptr;
}
void MyVector::grow() {
    int newCapacity = capacity * 2;
    Item* newData = new Item[newCapacity];
    for (int i = 0; i < count; ++i) {
        newData[i] = data[i];
    }
    delete[] data;
    data = newData;
    capacity = newCapacity;
}
void MyVector::shrink() {
    if (count <= capacity / 4 && capacity > 1) {
        int newCapacity = capacity / 2;
        if (newCapacity == 0) {
            newCapacity = 1;
        }
        Item* newData = new Item[newCapacity];
        for (int i = 0; i < count; ++i) {
            newData[i] = data[i];
        }
        delete[] data;
        data = newData;
        capacity = newCapacity;
    }
}
void MyVector::add_item(const Item& item) {
    // if (contains(item.getName())) {
    //     return;
    // }
    if (count == capacity) {
        grow();
    }
    data[count++] = item;
}
void MyVector::remove_item(int index) {
    for (int i = index; i < count - 1; ++i) {
        data[i] = data[i+1];
    }
    count--;

    shrink();
}
Item& MyVector::get_item(int index) {
    if (index >= 0 && index < count) {
        return data[index];
    }
    else {
        static Item ErrorItem;
        return ErrorItem;
    }
}
Item MyVector::get_item(int index) const {
    if (index >= 0 && index < count) {
        return data[index];
    }
    else {
        return Item();
    }
}
int MyVector::get_count() const {
    return count;
}
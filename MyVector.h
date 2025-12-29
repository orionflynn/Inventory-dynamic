#ifndef MYVECTOR_H
#define MYVECTOR_H

#include "Item.h"

class MyVector {
private:
    Item* data;
    int capacity;
    int count;
    
    // TODO - Declare private fields and methods of MyVector
    void grow();
    void shrink();

public:
    MyVector();
    ~MyVector();
    
    // TODO - Declare public methods of MyVector
    void add_item(const Item& item);
    void remove_item(int index);
    Item& get_item(int index);
    Item get_item(int index) const;
    int get_count() const;
};

#endif

#include <iostream>
#include <fstream>
#include <string>
#include "Inventory.h"
using namespace std;


int main(int argc, char* argv[]) {
	if (argc != 2) {
		cerr << "Usage: " << argv[0] << " <input_file_path>" << endl;
		return 1;
	}

	string filename = argv[1];
	
	// Create your inventory (calling constructor)
	Inventory inventory;


	// Call your load function from inventory class
	// An example is given. Change it to your function name and signature
	if (!inventory.load_from_file(filename)) {
		cerr << "Failed to load inventory from file: " << filename << endl;
		return 1;
	}

	
	int choice;
	do {
		cout << "\n--- Inventory Menu ---\n";
		cout << "1. Add item\n";
		cout << "2. Remove item\n";
		cout << "3. Get price of item\n";
		cout << "4. Get amount of item\n";
		cout << "5. Set price of item\n";
		cout << "6. Set amount of item\n";
		cout << "7. Show inventory\n";
		cout << "8. Total value\n";
		cout << "9. Total amount\n";
		cout << "0. Save and exit\n";
		cout << "Enter your choice: ";
		cin >> choice;

		if (choice == 1) {
			string name;
			int amount;
			double price;
			cout << "Enter item name: ";
			cin.ignore();
			getline(cin, name);
			cout << "Enter item amount: ";
			cin >> amount;
			cout << "Enter item price: ";
			cin >> price;
			// Create item (call Item constructor)
			Item newItem(name, amount, price);
			// Add the item to the inventory
			inventory.add_item(newItem);
		} else if (choice >= 2 && choice <= 6) {
			// TODO - Print inventory
			inventory.print_inventory();
			int index;
			cout << "Enter item number: ";
			cin >> index;
			if (index < 0 || index >= inventory.getCurrentItemCount()) {
				cout << "Invalid index.\n";
				continue;
			}

			if (choice == 2) {
				// TODO - Remove item
				inventory.remove_item(index);
			} else if (choice == 3) {
				Item retrieved_item = inventory.get_item_by_index(index);
				cout << "Price: " << /* TODO - Get the price of item(index) */ retrieved_item.getPrice() << endl;
			} else if (choice == 4) {
				Item retrieved_item = inventory.get_item_by_index(index);
				cout << "Amount: " << /* TODO - Get the amount of item(index) */ retrieved_item.getAmount() << endl;
			} else if (choice == 5) {
				double new_price;
				cout << "Enter new price: ";
				cin >> new_price;
				// TODO - Set the price of item(index)
				inventory.setPrice(index, new_price);
			} else if (choice == 6) {
				int new_amount;
				cout << "Enter new amount: ";
				cin >> new_amount;
				// TODO - Set the amount of item(index)
				inventory.setAmount(index, new_amount);
			}
		} else if (choice == 7){
			// TODO - Print inventory
			inventory.print_inventory();
		} else if (choice == 8) {
			cout << "Total value of inventory is: " << /* TODO - Get total value of inventory */ inventory.getTotalValue() << endl;
		} else if (choice == 9){
			cout << "Total amount of inventory is: " << /* TODO - Get total amount of inventory */ inventory.getTotalAmount() << endl;
		} else if (choice == 0) {
			// TODO - Save file
			inventory.save_to_file(filename);
			cout << "Inventory saved. Exiting.\n";
		} else {
			cout << "Invalid choice.\n";
		}
	} while (choice != 0);

	return 0;
}


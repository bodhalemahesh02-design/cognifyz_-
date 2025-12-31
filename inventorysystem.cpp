#include <iostream>
#include <string>
using namespace std;

struct Item {
    int id;
    string name;
};

int main() {
    Item items[50];
    int count = 0;
    int choice;

    do {
        cout << "\n1. Add Item\n2. Display Items\n3. Search Item\n4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if(choice == 1) {
            cout << "Enter Item ID: ";
            cin >> items[count].id;
            cin.ignore(); // ignore newline
            cout << "Enter Item Name: ";
            getline(cin, items[count].name);
            count++;
        }
        else if(choice == 2) {
            cout << "\nItems in Inventory:\n";
            for(int i=0; i<count; i++) {
                cout << "ID: " << items[i].id << ", Name: " << items[i].name << endl;
            }
        }
        else if(choice == 3) {
            int searchId;
            cout << "Enter Item ID to search: ";
            cin >> searchId;
            bool found = false;
            for(int i=0; i<count; i++) {
                if(items[i].id == searchId) {
                    cout << "Item Found: ID: " << items[i].id << ", Name: " << items[i].name << endl;
                    found = true;
                    break;
                }
            }
            if(!found) cout << "Item not found.\n";
        }
    } while(choice != 4);

    cout << "Exiting Inventory System.\n";
    return 0;
}

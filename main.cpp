#include <iostream>
using namespace std;

int main() {
    const int MAX_CUSTOMERS = 50;
    float itemp[MAX_CUSTOMERS] = {0};  // array to store total price per customer
    int customerCount = 0;

    while (customerCount < MAX_CUSTOMERS) {
        int vegn;
        string vegt;
        float itemkg, sum = 0;  
        float pp = 0, po = 0, pg = 0;

        cout << "\nWELCOME\n\n";
        cout << "Enter number of your items: ";
        cin >> vegn;

        for (int i = 0; i < vegn; i++) {
            float itemPrice = 0;

            cout << "\nEnter your item type (potato, onion, garlic): ";
            cin >> vegt;

            if (vegt == "potato") {
                cout << "Enter Potato's weight in Kg: ";
                cin >> itemkg;
                itemPrice = itemkg * 138;
                pp += itemPrice;
                cout << "Potato = Rs: " << itemPrice << endl;
            }
            else if (vegt == "onion") {
                cout << "Enter Onion's weight in Kg: ";
                cin >> itemkg;
                itemPrice = itemkg * 23;
                po += itemPrice;
                cout << "Onion = Rs: " << itemPrice << endl;
            }
            else if (vegt == "garlic") {
                cout << "Enter Garlic's weight in Kg: ";
                cin >> itemkg;
                itemPrice = itemkg * 790;
                pg += itemPrice;
                cout << "Garlic = Rs: " << itemPrice << endl;
            }
            else {
                cout << "Invalid Item Name" << endl;
            }
        }

        // Print final bill for this customer
        cout << "\nYour Bill\n\n";
        if (pp > 0) cout << "Potato = Rs " << pp << endl;
        if (po > 0) cout << "Onion = Rs " << po << endl;
        if (pg > 0) cout << "Garlic = Rs " << pg << endl;

        sum = pp + po + pg;
        cout << "\nTotal Price = Rs " << sum << endl;
        cout << "\nThank you, come again!!\n";

        // Store total in array
        itemp[customerCount] = sum;
        customerCount++;

        // Ask user to continue or exit
        if (customerCount < MAX_CUSTOMERS) {
            char choice;
            cout << "\nDo you want to continue for next customer? (y/n): ";
            cin >> choice;
            if (choice != 'y' && choice != 'Y') break;
        }
    }

    // Print total sales for all customers
    cout << "\nSales Summary:\n";
    float totalSales = 0;
    for (int i = 0; i < customerCount; i++) {
        cout << "Customer #" << (i + 1) << " Total = Rs " << itemp[i] << endl;
        totalSales += itemp[i];
    }
    cout << "\nTotal Sales = Rs " << totalSales << endl;


    

    return 0;
}


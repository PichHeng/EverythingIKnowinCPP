// #include <iostream>
// #include <iomanip>
// #include <vector>
// #include <string>
// using namespace std;

// struct Product {
//     int code;
//     string name;
//     int qty;
//     double price;
// };

// /* ---------- CALCULATION FUNCTIONS ---------- */
// double total(const Product& p) {
//     return p.qty * p.price;
// }

// double discount(const Product& p) {
//     double t = total(p);
//     if (t <= 100) return t * 0.10;
//     else if (t <= 200) return t * 0.20;
//     else if (t <= 300) return t * 0.30;
//     else if (t <= 400) return t * 0.40;
//     else return t * 0.50;
// }

// double tax(const Product& p) {
//     return total(p) * 0.05;
// }

// double payment(const Product& p) {
//     return total(p) + tax(p) - discount(p);
// }

// /* ---------- INPUT ---------- */
// Product inputProduct() {
//     Product p;
//     cout << "Enter Product ID       : "; cin >> p.code;
//     cin.ignore();
//     cout << "Enter Product Name     : "; getline(cin, p.name);
//     cout << "Enter Product Quantity : "; cin >> p.qty;
//     cout << "Enter Product Price    : "; cin >> p.price;
//     return p;
// }

// /* ---------- DISPLAY ---------- */
// void header() {
//     cout << setw(10) << "CODE"
//          << setw(15) << "NAME"
//          << setw(8) << "QTY"
//          << setw(10) << "PRICE"
//          << setw(10) << "TOTAL"
//          << setw(10) << "DISC"
//          << setw(10) << "TAX"
//          << setw(10) << "PAY" << endl;
// }

// void display(const Product& p) {
//     cout << setw(10) << p.code
//          << setw(15) << p.name
//          << setw(8) << p.qty
//          << setw(10) << fixed << setprecision(2) << p.price
//          << setw(10) << total(p)
//          << setw(10) << discount(p)
//          << setw(10) << tax(p)
//          << setw(10) << payment(p) << endl;
// }

// /* ---------- MAIN PROGRAM ---------- */
// int main() {
//     vector<Product> products;
//     int op;

//     do {
//         cout << "\n===== MENU =====\n";
//         cout << "1. Add Product\n";
//         cout << "2. Display Products\n";
//         cout << "3. Search Product\n";
//         cout << "4. Update Product\n";
//         cout << "5. Delete Product\n";
//         cout << "6. Sort by ID\n";
//         cout << "7. Total Sales\n";
//         cout << "0. Exit\n";
//         cout << "Choose: ";
//         cin >> op;

//         switch (op) {

//         /* ADD */
//         case 1: {
//             int n;
//             cout << "Number of products: ";
//             cin >> n;
//             for (int i = 0; i < n; i++) {
//                 products.push_back(inputProduct());
//             }
//             break;
//         }

//         /* DISPLAY */
//         case 2: {
//             if (products.empty()) {
//                 cout << "No data!\n";
//                 break;
//             }
//             header();
//             for (auto& p : products)
//                 display(p);
//             break;
//         }

//         /* SEARCH */
//         case 3: {
//             int id;
//             bool found = false;
//             cout << "Enter ID to search: ";
//             cin >> id;
//             for (auto& p : products) {
//                 if (p.code == id) {
//                     header();
//                     display(p);
//                     found = true;
//                     break;
//                 }
//             }
//             if (!found) cout << "Product not found!\n";
//             break;
//         }

//         /* UPDATE */
//         case 4: {
//             int id;
//             bool found = false;
//             cout << "Enter ID to update: ";
//             cin >> id;
//             for (auto& p : products) {
//                 if (p.code == id) {
//                     p = inputProduct();
//                     cout << "Updated successfully!\n";
//                     found = true;
//                     break;
//                 }
//             }
//             if (!found) cout << "Product not found!\n";
//             break;
//         }

//         /* DELETE */
//         case 5: {
//             int id;
//             cout << "Enter ID to delete: ";
//             cin >> id;
//             for (int i = 0; i < products.size(); i++) {
//                 if (products[i].code == id) {
//                     products.erase(products.begin() + i);
//                     cout << "Deleted successfully!\n";
//                     break;
//                 }
//             }
//             break;
//         }

//         /* SORT */
//         case 6: {
//             for (int i = 0; i < products.size() - 1; i++) {
//                 for (int j = i + 1; j < products.size(); j++) {
//                     if (products[i].code > products[j].code) {
//                         swap(products[i], products[j]);
//                     }
//                 }
//             }
//             cout << "Sorted by ID!\n";
//             break;
//         }

//         /* TOTAL SALES */
//         case 7: {
//             double sum = 0;
//             for (auto& p : products)
//                 sum += payment(p);
//             cout << "Total Sales = $" << sum << endl;
//             break;
//         }

//         }
//     } while (op != 0);

//     return 0;
// }


#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
using namespace std;

/* ================== STRUCT ================== */
struct Product {
    int code;
    string name;
    int qty;
    double price;
};

/* ================== CALCULATION ================== */
double Total(const Product& p) {
    return p.qty * p.price;
}

double Discount(const Product& p) {
    double t = Total(p);
    if (t <= 100) return t * 0.10;
    else if (t <= 200) return t * 0.20;
    else if (t <= 300) return t * 0.30;
    else if (t <= 400) return t * 0.40;
    else return t * 0.50;
}

double Tax(const Product& p) {
    return Total(p) * 0.05;
}

double Payment(const Product& p) {
    return Total(p) + Tax(p) - Discount(p);
}

/* ================== INPUT ================== */
Product AddProduct() {
    Product p;
    cout << "Enter Product ID       : "; cin >> p.code;
    cin.ignore();
    cout << "Enter Product Name     : "; getline(cin, p.name);
    cout << "Enter Product Quantity : "; cin >> p.qty;
    cout << "Enter Product Price    : "; cin >> p.price;
    return p;
}

/* ================== DISPLAY ================== */
void Header() {
    cout << setw(10) << "CODE"
         << setw(15) << "NAME"
         << setw(8)  << "QTY"
         << setw(10) << "PRICE"
         << setw(10) << "TOTAL"
         << setw(10) << "DISC"
         << setw(10) << "TAX"
         << setw(10) << "PAY" << endl;
}

void Display(const Product& p) {
    cout << setw(10) << p.code
         << setw(15) << p.name
         << setw(8)  << p.qty
         << setw(10) << fixed << setprecision(2) << p.price
         << setw(10) << Total(p)
         << setw(10) << Discount(p)
         << setw(10) << Tax(p)
         << setw(10) << Payment(p) << endl;
}

/* ================== MAIN ================== */
int main() {
    vector<Product> products;
    int op;

    do {
        cout << "\n========== MENU ==========\n";
        cout << "1. Add Product\n";
        cout << "2. Display Products\n";
        cout << "3. Search Product\n";
        cout << "4. Update Product\n";
        cout << "5. Insert Product\n";
        cout << "6. Delete Product\n";
        cout << "7. Sort Product (by ID)\n";
        cout << "8. Add More Products\n";
        cout << "9. Total Payment\n";
        cout << "10. Exit\n";
        cout << "Choose option: ";
        cin >> op;

        switch (op) {

        /* ---------- 1. ADD PRODUCT ---------- */
        case 1: {
            int n;
            cout << "Number of products: ";
            cin >> n;
            for (int i = 0; i < n; i++) {
                products.push_back(AddProduct());
            }
            break;
        }

        /* ---------- 2. DISPLAY ---------- */
        case 2: {
            if (products.empty()) {
                cout << "No products available!\n";
                break;
            }
            Header();
            for (auto& p : products)
                Display(p);
            break;
        }

        /* ---------- 3. SEARCH ---------- */
        case 3: {
            int id;
            bool found = false;
            cout << "Enter Product ID to search: ";
            cin >> id;
            for (auto& p : products) {
                if (p.code == id) {
                    Header();
                    Display(p);
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Product not found!\n";
            break;
        }

        /* ---------- 4. UPDATE ---------- */
        case 4: {
            int id;
            bool found = false;
            cout << "Enter Product ID to update: ";
            cin >> id;
            for (auto& p : products) {
                if (p.code == id) {
                    p = AddProduct();
                    cout << "Updated successfully!\n";
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Product not found!\n";
            break;
        }

        /* ---------- 5. INSERT ---------- */
        case 5: {
            int id;
            bool found = false;
            cout << "Insert AFTER Product ID: ";
            cin >> id;
            for (int i = 0; i < products.size(); i++) {
                if (products[i].code == id) {
                    products.insert(products.begin() + i + 1, AddProduct());
                    cout << "Inserted successfully!\n";
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Product not found!\n";
            break;
        }

        /* ---------- 6. DELETE ---------- */
        case 6: {
            int id;
            bool found = false;
            cout << "Enter Product ID to delete: ";
            cin >> id;
            for (int i = 0; i < products.size(); i++) {
                if (products[i].code == id) {
                    products.erase(products.begin() + i);
                    cout << "Deleted successfully!\n";
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Product not found!\n";
            break;
        }

        /* ---------- 7. SORT ---------- */
        case 7: {
            for (int i = 0; i < products.size() - 1; i++) {
                for (int j = i + 1; j < products.size(); j++) {
                    if (products[i].code > products[j].code) {
                        swap(products[i], products[j]);
                    }
                }
            }
            cout << "Sorted by Product ID!\n";
            break;
        }

        /* ---------- 8. ADD MORE ---------- */
        case 8: {
            int add;
            cout << "How many products to add: ";
            cin >> add;
            for (int i = 0; i < add; i++) {
                products.push_back(AddProduct());
            }
            cout << "Products added successfully!\n";
            break;
        }

        /* ---------- 9. TOTAL PAYMENT ---------- */
        case 9: {
            double sum = 0;
            for (auto& p : products)
                sum += Payment(p);
            cout << "Total Payment = $" << sum << endl;
            break;
        }

        /* ---------- 10. EXIT ---------- */
        case 10:
            cout << "Program exited.\n";
            break;

        default:
            cout << "Invalid option!\n";
        }

    } while (op != 10);

    return 0;
}

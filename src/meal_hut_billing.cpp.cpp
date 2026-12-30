#include <iostream>
#include <iomanip>
#include <string>
#include <limits>

struct MenuItem {
    int itemNo;
    std::string name;
    float price;
};

void getData(MenuItem menuList[], int& size) {
    size = 8;
    menuList[0] = {111, "Plain Egg", 1.45};
    menuList[1] = {112, "Bacon and Egg", 2.45};
    menuList[2] = {113, "Muffin", 0.99};
    menuList[3] = {114, "French Toast", 1.99};
    menuList[4] = {115, "Fruit Basket", 2.49};
    menuList[5] = {116, "Cereal", 0.69};
    menuList[6] = {117, "Coffee", 0.50};
    menuList[7] = {118, "Tea", 0.75};
}

void showMenu(const MenuItem menuList[], int size) {
    std::cout << "\n******** Welcome to Meal Hut *********\n";
    std::cout << "           Breakfast Billing System\n\n";
    std::cout << "Item No\tMenu Item\t\tPrice\n";
    std::cout << "------------------------------------------\n";
    for (int i = 0; i < size; i++) {
        std::cout << menuList[i].itemNo << "\t" << std::left << std::setw(20)
                  << menuList[i].name << "$" << std::fixed << std::setprecision(2)
                  << menuList[i].price << "\n";
    }
    std::cout << "\nEnter item numbers one by one (Enter 0 to finish).\n";
}

void printCheck(const MenuItem menuList[], int size, int order[], int orderSize) {
    float subtotal = 0.0;
    std::cout << "\n******** Meal Hut Receipt *********\n";
    std::cout << "Item No\tMenu Item\t\tPrice\n";
    std::cout << "------------------------------------------\n";

    for (int i = 0; i < orderSize; i++) {
        for (int j = 0; j < size; j++) {
            if (menuList[j].itemNo == order[i]) {
                std::cout << menuList[j].itemNo << "\t" << std::left << std::setw(20)
                          << menuList[j].name << "$" << std::fixed << std::setprecision(2)
                          << menuList[j].price << "\n";
                subtotal += menuList[j].price;
                break;
            }
        }
    }

    float tax = subtotal * 0.05;
    float total = subtotal + tax;
    std::cout << "------------------------------------------\n";
    std::cout << "Tax\t\t\t\t$" << std::fixed << std::setprecision(2) << tax << "\n";
    std::cout << "Amount Due\t\t\t$" << total << "\n";
}

// Function to get valid integer input
int getValidInteger(const std::string& prompt) {
    int value;
    while (true) {
        std::cout << prompt;
        std::cin >> value;

        if (std::cin.fail()) { // Check for invalid input
            std::cin.clear(); // Clear error flags
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Discard invalid input
            std::cout << "Invalid input. Please enter a valid number.\n";
        } else {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Ignore any extra input
            return value; // Return valid input
        }
    }
}

int main() {
    MenuItem menuList[10];
    int size;
    getData(menuList, size);

    while (true) {
        std::cout << "\n1. Show Menu\n";
        std::cout << "2. Place Order\n";
        std::cout << "3. Exit\n";
        int choice = getValidInteger("Enter your choice: ");

        if (choice == 1) {
            showMenu(menuList, size);
        } else if (choice == 2) {
            showMenu(menuList, size);
            int order[20];
            int orderSize = 0;

            while (true) {
                int itemNo = getValidInteger("Enter item number (0 to finish): ");

                if (itemNo == 0) break;

                bool valid = false;
                for (int i = 0; i < size; i++) {
                    if (menuList[i].itemNo == itemNo) {
                        valid = true;
                        order[orderSize++] = itemNo;
                        break;
                    }
                }
                if (!valid) {
                    std::cout << "Invalid item number. Try again.\n";
                }
            }
            printCheck(menuList, size, order, orderSize);
        } else if (choice == 3) {
            std::cout << "Thank you for visiting Meal Hut!\n";
            break;
        } else {
            std::cout << "Invalid choice. Please try again.\n";
        }
    }

    return 0;
}

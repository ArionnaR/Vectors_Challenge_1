/*Arionna Rogers, 9/08/25, Create application that provides utilities for working with dates, Lab Activities: Arrays & Vectors*/
#include <iostream>
#include <string>

/*Global const arrays*/
const std::string DAYS_WEEK[7] = {
    "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"
};
const std::string MONTHS_YEAR[12] = {
    "January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"
};

/*Function prototypes*/
int displayMenu();
void runMenu();
void getDayName();
void getMonthName();

int main() {
    runMenu();

    return 0;
}
/*Displays the menu*/
int displayMenu() {
    std::cout << "\nMenu:\n";
    std::cout << "1. Get Day Name by Number (1-7)\n";
    std::cout << "2. Get Month Name by Number (1-12)\n";
    std::cout << "3. Quit\n";
    std::cout << "Enter your choice: ";
    int choice;
    std::cin >> choice;

/*Checks if input is invalid*/
    if (std::cin.fail()) {
        std::cin.clear();
        std::cin.ignore(100, '\n');
        return -1;
    }
    return choice;

}
/*Runs the menu loop*/
void runMenu() {
    int choice;
    do {
        choice = displayMenu();
        switch (choice) {
            case 1:
                getDayName(); /*Call function to get name of day*/
                break;

                case 2:
                getMonthName(); /*Call function to get name of month*/
                break;

                case 3:
                std::cout << "Quit\n"; /*Exit program*/
                break;

                default:
                std::cout << "Invalid choice: "; /*Invalid message*/
                break;
        }
    }
    while (choice != 3); /*Continues loop*/
}
/*Gets user input and prints matching name of day*/
void getDayName() {
    int day;
    std::cout << "Enter number of day: ";
    std::cin >> day;

    if (std::cin.fail()) {
        std::cin.clear();
        std::cin.ignore(100, '\n');
        std::cout << "Invalid day.\n";
        return;
    }
    /*Makes sure number of day is in range*/
    if (day >= 1 && day <= 7) {
        std::cout << "Day: " << DAYS_WEEK[day - 1] << "\n";
    }
    else {
        std::cout << "Invalid day.\n";
    }

}
/*Gets user input and prints matching name of month*/
void getMonthName() {
    int month;
    std::cout << "Enter number of month: ";
    std::cin >> month;

    if (std::cin.fail()) {
        std::cin.clear();
        std::cin.ignore(100, '\n');
        std::cout << "Invalid month.\n";
        return;
    }
    /*Makes sure number of month is in range*/
    if (month >= 1 && month <= 12) {
        std::cout << "Month: " << MONTHS_YEAR[month - 1] << "\n";
    }
    else {
        std::cout << "Invalid month.\n";
    }
}

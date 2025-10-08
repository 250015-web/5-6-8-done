#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
// Function to calculate ticket cost
float calculateFare(int trainChoice, int numTickets) {
    float pricePerTicket;

    switch(trainChoice) {
        case 1:
            pricePerTicket = 15.0;  // Train X
            break;
        case 2:
            pricePerTicket = 20.0;  // Train Y
            break;
        case 3:
            pricePerTicket = 25.0;  // Train Z
            break;
        case 4:
            pricePerTicket = 18.0;  // Train A
            break;
        case 5:
            pricePerTicket = 22.0;  // Train B
            break;
        default:
            pricePerTicket = 0.0;
    }

    return pricePerTicket * numTickets;
}

int main() {
    string startCity, destination;
    int trainChoice, numTickets;
    char continueBooking;

    cout << "=== Train Ticket Reservation System ===" << endl;

    // Get journey details
    cout << "Enter starting city: ";
    cin >> startCity;
    cout << "Enter destination: ";
    cin >> destination;

    cout << "\nJourney: " << startCity << " to " << destination << endl;

    do {
        // Display available trains
        cout << "\nAvailable Trains:" << endl;
        cout << "1. Train X - $15" << endl;
        cout << "2. Train Y - $20" << endl;
        cout << "3. Train Z - $25" << endl;
        cout << "4. Train A - $18" << endl;
        cout << "5. Train B - $22" << endl;

        // Get user selection
        cout << "\nSelect a train (1-5): ";
        cin >> trainChoice;

        cout << "Enter number of tickets: ";
        cin >> numTickets;

        // Calculate total fare
        float totalFare = calculateFare(trainChoice, numTickets);

        // Display booking summary
        cout << "\n=== Booking Summary ===" << endl;
        cout << "Route: " << startCity << " to " << destination << endl;
        cout << "Number of tickets: " << numTickets << endl;
        cout << "Total Fare: $" << fixed << setprecision(2) << totalFare << endl;

        // Ask if user wants to make another booking
        cout << "\nDo you want to make another booking? (y/n): ";
        cin >> continueBooking;

    } while(continueBooking == 'y' || continueBooking == 'Y');

    cout << "\nThank you for using our Train Reservation System!" << endl;

    return 0;
}
using namespace std;

// Function to calculate total price
float calculateTotal(int movieChoice, int numTickets) {
    float ticketPrice;

    switch(movieChoice) {
        case 1:
            ticketPrice = 8.0;  // Movie A
            break;
        case 2:
            ticketPrice = 10.0; // Movie B
            break;
        case 3:
            ticketPrice = 12.0; // Movie C
            break;
        default:
            ticketPrice = 0.0;
    }

    return ticketPrice * numTickets;


    int movieChoice, numTickets;
    char continueBooking;
    float totalCost = 0.0;

    cout << "=== Movie Ticket Booking System ===" << endl;

    do {
        // Display movie options
        cout << "\nAvailable Movies:" << endl;
        cout << "1. Movie A - $8" << endl;
        cout << "2. Movie B - $10" << endl;
        cout << "3. Movie C - $12" << endl;

        // Get user selection
        cout << "\nSelect a movie (1-3): ";
        cin >> movieChoice;

        // Validate movie choice
        if(movieChoice < 1 || movieChoice > 3) {
            cout << "Invalid movie selection! Please choose between 1-3." << endl;
            continue;
        }

        cout << "Enter number of tickets: ";
        cin >> numTickets;

        // Validate number of tickets
        if(numTickets <= 0) {
            cout << "Invalid number of tickets! Please enter a positive number." << endl;
            continue;
        }

        // Calculate total cost
        totalCost = calculateTotal(movieChoice, numTickets);

        // Display booking details
        cout << "\n=== Booking Details ===" << endl;
        switch(movieChoice) {
            case 1:
                cout << "Movie: Movie A" << endl;
                break;
            case 2:
                cout << "Movie: Movie B" << endl;
                break;
            case 3:
                cout << "Movie: Movie C" << endl;
                break;
        }
        cout << "Number of tickets: " << numTickets << endl;
        cout << "Total Cost: $" << fixed << setprecision(2) << totalCost << endl;

        // Ask if user wants to make another booking
        cout << "\nDo you want to book tickets for another movie? (y/n): ";
        cin >> continueBooking;

    } while(continueBooking == 'y' || continueBooking == 'Y');

    cout << "\nThank you for using our Movie Ticket Booking System!" << endl;
    cout << "Enjoy your movie!" << endl;

    return 0;
}
// using namespace std;
//
// // Function to compute total bill
// float calculateBill(int itemChoice, int quantity) {
//     float price;
//
//     switch(itemChoice) {
//         case 1:
//             price = 10.0;  // Pizza
//             break;
//         case 2:
//             price = 8.0;   // Burger
//             break;
//         case 3:
//             price = 5.0;   // Salad
//             break;
//         default:
//             price = 0.0;
//     }
//
//     return price * quantity;
// }
// int main () {
//     int choice, quantity;
//     char continueOrder;
//     float totalBill = 0.0;
//
//     cout << "=== Restaurant Ordering System ===" << endl;
//
//     do {
//         // Display menu
//         cout << "\nMenu:" << endl;
//         cout << "1. Pizza - $10" << endl;
//         cout << "2. Burger - $8" << endl;
//         cout << "3. Salad - $5" << endl;
//
//         // Get user input
//         cout << "\nEnter item number (1-3): ";
//         cin >> choice;
//
//         // Validate choice
//         if(choice < 1 || choice > 3) {
//             cout << "Invalid item! Please choose between 1-3." << endl;
//             continue;
//         }
//
//         cout << "Enter quantity: ";
//         cin >> quantity;
//
//         // Validate quantity
//         if(quantity <= 0) {
//             cout << "Invalid quantity! Please enter a positive number." << endl;
//             continue;
//         }
//
//         // Calculate and add to total bill
//         float itemTotal = calculateBill(choice, quantity);
//         totalBill += itemTotal;
//
//         // Display current item total
//         cout << "Item added to bill: $" << fixed << setprecision(2) << itemTotal << endl;
//
//         // Ask if user wants to continue ordering
//         cout << "\nDo you want to order another item? (y/n): ";
//         cin >> continueOrder;
//
//     } while(continueOrder == 'y' || continueOrder == 'Y');
//
//     // Display final bill
//     cout << "\n=== Final Bill ===" << endl;
//     cout << "Total Bill: $" << fixed << setprecision(2) << totalBill << endl;
//     cout << "Thank you for your order!" << endl;
//
//     return 0;
// }
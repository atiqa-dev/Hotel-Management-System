#include <iostream>
#include <string>

using namespace std;

class Hotel
{
    int roomNo;
    string customerName;
    int days;
    int bill;
    bool booked;

public:

    Hotel()
    {
        roomNo = 0;
        customerName = "";
        days = 0;
        bill = 0;
        booked = false;
    }

    void bookRoom()
    {
        cout << "\nEnter Room Number: ";
        cin >> roomNo;

        cin.ignore();

        cout << "Enter Customer Name: ";
        getline(cin, customerName);

        cout << "Enter Days to Stay: ";
        cin >> days;

        bill = days * 5000;

        booked = true;

        cout << "\nRoom booked successfully\n";
    }

    void showDetails()
    {
        if(booked == true)
        {
            cout << "\nRoom Number: " << roomNo;
            cout << "\nCustomer Name: " << customerName;
            cout << "\nDays: " << days;
            cout << "\nTotal Bill: " << bill;
            cout << "\n----------------------\n";
        }
    }

    int getRoomNo()
    {
        return roomNo;
    }

    bool isBooked()
    {
        return booked;
    }

    void deleteBooking()
    {
        booked = false;

        cout << "\nBooking deleted\n";
    }
};

int main()
{
    Hotel rooms[5];

    int choice;
    int searchRoom;
    bool found;

    while(true)
    {
        cout << "\n===== HOTEL MANAGEMENT SYSTEM =====\n";
        cout << "1. Book Room\n";
        cout << "2. Show All Bookings\n";
        cout << "3. Search Booking\n";
        cout << "4. Delete Booking\n";
        cout << "5. Exit\n";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:

                found = false;

                for(int i = 0; i < 5; i++)
                {
                    if(rooms[i].isBooked() == false)
                    {
                        rooms[i].bookRoom();
                        found = true;
                        break;
                    }
                }

                if(found == false)
                {
                    cout << "\nNo rooms available\n";
                }

                break;

            case 2:

                for(int i = 0; i < 5; i++)
                {
                    rooms[i].showDetails();
                }

                break;

            case 3:

                cout << "\nEnter Room Number: ";
                cin >> searchRoom;

                found = false;

                for(int i = 0; i < 5; i++)
                {
                    if(rooms[i].getRoomNo() == searchRoom &&
                       rooms[i].isBooked() == true)
                    {
                        rooms[i].showDetails();
                        found = true;
                    }
                }

                if(found == false)
                {
                    cout << "\nBooking not found\n";
                }

                break;

            case 4:

                cout << "\nEnter Room Number: ";
                cin >> searchRoom;

                found = false;

                for(int i = 0; i < 5; i++)
                {
                    if(rooms[i].getRoomNo() == searchRoom &&
                       rooms[i].isBooked() == true)
                    {
                        rooms[i].deleteBooking();
                        found = true;
                    }
                }

                if(found == false)
                {
                    cout << "\nBooking not found\n";
                }

                break;

            case 5:

                cout << "\nProgram Ended\n";
                return 0;

            default:

                cout << "\nInvalid Choice\n";
        }
    }

    return 0;
}
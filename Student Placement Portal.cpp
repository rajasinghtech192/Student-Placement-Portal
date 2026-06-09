#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>

using namespace std;

// Signup Function
void signup()
{
    string username, password;

    cout << "\n----- SIGN UP -----\n";
    cout << "Enter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    ofstream file("users.txt", ios::app);

    if(file.is_open())
    {
        file << username << " " << password << endl;
        file.close();
        cout << "\nAccount Created Successfully!\n";
    }
    else
    {
        cout << "\nError Opening File!\n";
    }
}

// Login Function
bool login()
{
    string username, password;
    string user, pass;

    cout << "\n----- LOGIN -----\n";
    cout << "Enter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    ifstream file("users.txt");

    while(file >> user >> pass)
    {
        if(user == username && pass == password)
        {
            file.close();
            return true;
        }
    }

    file.close();
    return false;
}

// Create Student Profile
void createProfile()
{
    string name, branch, cgpa;

    cin.ignore(1000, '\n');

    cout << "\n----- STUDENT PROFILE -----\n";

    cout << "Enter Name: ";
    getline(cin, name);

    cout << "Enter Branch: ";
    getline(cin, branch);

    cout << "Enter CGPA: ";
    getline(cin, cgpa);

    ofstream file("profiles.txt", ios::app);

    file << "\nName: " << name
         << "\nBranch: " << branch
         << "\nCGPA: " << cgpa
         << "\n----------------------\n";

    file.close();

    cout << "\nProfile Saved Successfully!\n";
}

// Company Listings
void companyListings()
{
    cout << "\n===== COMPANY LISTINGS =====\n";

    cout << "\n1. TCS";
    cout << "\nRole: Software Engineer";
    cout << "\nPackage: 7 LPA\n";

    cout << "\n2. Infosys";
    cout << "\nRole: System Engineer";
    cout << "\nPackage: 6 LPA\n";

    cout << "\n3. Wipro";
    cout << "\nRole: Project Engineer";
    cout << "\nPackage: 5.5 LPA\n";

    cout << "\n4. Mahindra";
    cout << "\nRole: Graduate Engineer Trainee";
    cout << "\nPackage: 6 LPA\n";
}

// Dashboard
void dashboard()
{
    int choice;

    while(true)
    {
        cout << "\n===== STUDENT PLACEMENT PORTAL =====\n";
        cout << "1. Create Student Profile\n";
        cout << "2. View Company Listings\n";
        cout << "3. Logout\n";
        cout << "Enter Choice: ";

        cin >> choice;

        switch(choice)
        {
            case 1:
                createProfile();
                break;

            case 2:
                companyListings();
                break;

            case 3:
                cout << "\nLogged Out Successfully!\n";
                exit(0); // Program closes here

            default:
                cout << "\nInvalid Choice!\n";
        }
    }
}

// Main Function
int main()
{
    int choice;

    while(true)
    {
        cout << "\n========== STUDENT PLACEMENT PORTAL ==========\n";
        cout << "1. Signup\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter Choice: ";

        cin >> choice;

        switch(choice)
        {
            case 1:
                signup();
                break;

            case 2:
                if(login())
                {
                    cout << "\nLogin Successful!\n";
                    dashboard();
                }
                else
                {
                    cout << "\nInvalid Username or Password!\n";
                }
                break;

            case 3:
                cout << "\nThank You!\n";
                return 0;

            default:
                cout << "\nInvalid Choice!\n";
        }
    }

    return 0;
}
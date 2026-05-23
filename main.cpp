#include <iostream>
#include <vector>
using namespace std;

// Church Member Class
class ChurchMember
{
private:
    string name;
    string address;
    string group;
    string gender;
    string position;
    float amount;

public:

    // Function to enter member details
    void addMember()
    {
        cin.ignore();

        cout << "\nEnter Member Name: ";
        getline(cin, name);

        cout << "Enter Address: ";
        getline(cin, address);

        cout << "Enter Group: ";
        getline(cin, group);

        cout << "Enter Gender: ";
        getline(cin, gender);

        cout << "Enter Position: ";
        getline(cin, position);

        cout << "Enter Amount of Money: ";
        cin >> amount;
    }

    // Function to display member details
    void displayMember()
    {
        cout << "\n================================";
        cout << "\nMember Name : " << name;
        cout << "\nAddress     : " << address;
        cout << "\nGroup       : " << group;
        cout << "\nGender      : " << gender;
        cout << "\nPosition    : " << position;
        cout << "\nAmount      : Le " << amount;
        cout << "\n================================\n";
    }
};

int main()
{
    vector<ChurchMember> members;

    int choice;

    do
    {
        cout << "\n===== CHURCH INFORMATION SYSTEM =====";
        cout << "\n1. Add Member";
        cout << "\n2. View Members";
        cout << "\n3. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
            {
                ChurchMember member;

                member.addMember();

                members.push_back(member);

                cout << "\nMember Added Successfully!\n";

                break;
            }

            case 2:
            {
                if(members.empty())
                {
                    cout << "\nNo Members Found!\n";
                }
                else
                {
                    for(int i = 0; i < members.size(); i++)
                    {
                        cout << "\nMember " << i + 1;

                        members[i].displayMember();
                    }
                }

                break;
            }

            case 3:
            {
                cout << "\nSystem Closed.\n";

                break;
            }

            default:
            {
                cout << "\nInvalid Choice!\n";
            }
        }

    } while(choice != 3);

    return 0;
}

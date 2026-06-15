#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
struct student
{
    int id;
    string name;
    int grade;
    vector<string> courses;
};
vector<student> group;
void addstudent()
{
    student s;
    cout << "Enter student ID:\n";
    cin >> s.id;
    cout << "Enter student name:\n";
    cin.ignore();
    getline(cin, s.name);
    cout << "Enter grade\n";
    cin >> s.grade;
    group.push_back(s);
    cout << "student added\n";
}
void deletestudent()
{
    int id;
    cout << "Enter student ID you wanna delete \n";
    cin >> id;
    for (int i = 0; i < group.size(); i++)
    {
        if (id == group[i].id)
        {
            group.erase(group.begin() + i);
            cout << "student is deleted sucessifully\n";
            return;
        }
    }
    cout << "ID not found\n";
}
void addcourse()
{
    int id;
    cout << "Enter student ID that you wanna add course to\n";
    cin >> id;
    for (int i = 0; i < group.size(); i++)
    {
        if (id == group[i].id)
        {
            string newcourse;
            cout << "Enter name of course:\n";
            cin.ignore();
            getline(cin, newcourse);
            group[i].courses.push_back(newcourse);
            cout << "course is added successifully\n";
            return;
        }
    }
    cout << "Student ID not found\n";
}
void deletecourse()
{
    int id;
    cout << "Enter student ID that you wanna delete course from\n";
    cin >> id;
    for (int i = 0; i < group.size(); i++)
    {
        if (id == group[i].id)
        {
            string deletedcourse;
            cout << "Enter name of course you wanna remove :\n";
            cin.ignore();
            getline(cin, deletedcourse);
            for (int j = 0; j < group[i].courses.size(); j++)
            {
                if (deletedcourse == group[i].courses[j])
                {
                    group[i].courses.erase(group[i].courses.begin() + j);
                    cout << "course deleted successfully\n";
                    return;
                }
            }
        }
    }
    cout << "course not found \n";
}
void displaystudents()
{
    if (group.empty())
    {
        cout << "No students\n";
        return;
    }
    else
    {
        for (int i = 0; i < group.size(); i++)
        {
            cout << "id : " << group[i].id << " name: " << group[i].name << " grade: " << group[i].grade;
            if (group[i].courses.empty())
            {
                cout << "No courses\n";
            }
            else
            {
                for (int h = 0; h < group[i].courses.size(); h++)
                {
                    cout << " course : " << group[i].courses[h] << " ";
                }
            }
            cout << "\n";
        }
    }
}
void displaymenu()
{
    int choice;

    do
    {
        cout << "students system\n";
        cout << "----------------\n";
        cout << "1.add student\n";
        cout << "2.delete student\n";
        cout << "3.add course\n";
        cout << "4.delete course\n";
        cout << "5.display students \n";
        cout << "6.Exit\n";

        cout << "enter your choice\n";
        cin >> choice;
        switch (choice)
        {
        case 1:
            addstudent();
            break;
        case 2:
            deletestudent();
            break;
        case 3:
            addcourse();
            break;
        case 4:
            deletecourse();
            break;
        case 5:
            displaystudents();
            break;
        case 6:
            cout << "Thanks for using bank system\n";
            break;
        default:
            cout << "Invalid choice\n";
            break;
        }

    } while (choice != 6);
}
int main()
{
    displaymenu();
}
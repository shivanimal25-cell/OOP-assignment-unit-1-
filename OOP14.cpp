#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream fout("employee.txt");
    fout << "101 Rahul 50000";
    fout.close();

    ifstream fin("employee.txt");
    int id, salary;
    string name;

    fin >> id >> name >> salary;
    cout << id << " " << name << " " << salary;

    fin.close();
    return 0;
}
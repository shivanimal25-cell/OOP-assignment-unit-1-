#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream fout("data.txt");
    fout << "Hello";
    fout.close();

    ofstream app("data.txt", ios::app);
    app << " World";
    app.close();

    ifstream fin("data.txt");
    string data;

    getline(fin, data);
    cout << data;

    fin.close();
    return 0;
}
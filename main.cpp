/*
Aditya Patra
COMSC 210
Lab 4A
9/5/25

Program description - create vector of structures representing color RGB and print recorded colors values.
*/

#include <iostream>
#include <string>
#include <vector>
#include <iomanip>


using namespace std;

struct Color {
    int red;
    int blue;
    int green;
};

int main() {
    vector<Color> color_lst;
    Color temp;
    int n = rand()%26 + 25;
    for(int i = 0; i < n; i++) {
        temp.red = rand()%256;
        temp.blue = rand()%256;
        temp.green = rand()%256;
        color_lst.push_back(temp);
    }
    cout << setw(5) << "Red" << setw(7) << "Green" << setw(5) << "Blue" << endl;
    cout << setw(5) << "---" << setw(7) << "-----" << setw(5) << "----" << endl;
    for(int i = 0; i < n; i++) {
        cout << setw(5) << color_lst[i].red << setw(7) << color_lst[i].green << setw(5) << color_lst[i].blue << endl;
    }
    return 0;
}
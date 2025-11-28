#include <iostream>
using namespace std;

const int size = 30;

int linears(int RN[], int key);
void display(int index, int PF[], int OOP[], int DSA[]);
int total_marks(int index, int PF[], int OOP[], int DSA[]);
float percentage(int total);

int main() {
    int PF[size]  = {20,40,77,35,90,85,55,30,15,60,99,17,29,59,62,29,50,80,69,79,88,66,89,69,79,85,75,93,100,50};
    int OOP[size] = {50,80,60,20,40,70,90,30,27,93,34,47,94,39,75,39,79,59,72,68,36,49,88,73,64,99,95,84,28,59};
    int DSA[size] = {54,85,39,78,97,48,38,90,47,94,39,92,38,49,18,59,59,16,55,89,38,29,35,19,58,60,29,59,29,53};
    int RN[size]  = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30};

    int key, index;

    cout << "Enter Student's roll number: ";
    cin >> key;

    index = linears(RN, key);

    if (index != -1) {
        cout << "\nStudent found!\n";
        cout << "Roll number: " << RN[index] << endl;

        display(index, PF, OOP, DSA);

        int total = total_marks(index, PF, OOP, DSA);
        cout << "Total Marks: " << total << endl;

        float per = percentage(total);
        cout << "Percentage: " << per << "%" << endl;
    } 
    else {
        cout << "\nStudent not found.\n";
    }

    return 0;
}

int linears(int RN[], int key) {
    for (int i = 0; i < size; i++) {
        if (RN[i] == key)
            return i;
    }
    return -1;
}
void display(int index, int PF[], int OOP[], int DSA[]) {
    cout << "Marks in PF:  " << PF[index] << endl;
    cout << "Marks in OOP: " << OOP[index] << endl;
    cout << "Marks in DSA: " << DSA[index] << endl;
}
int total_marks(int index, int PF[], int OOP[], int DSA[]) {
    int total = PF[index] + OOP[index] + DSA[index];
    return total;
}

float percentage(int total) {
    return (total / 300.0f) * 100;
}


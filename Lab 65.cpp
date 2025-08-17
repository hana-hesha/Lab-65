//File Name:Lab 65
//Author: Eng. Hana Hesham
//Version: 1
//purpose: a program that removes duplicate values from a list of integers.
//Date: 8/16


#include <iostream>
#include <vector>

using namespace std;

vector<int> dupRemover(const vector<int>& input) {
    vector<int> result;

    for (int num : input) {
        bool isDuplicate = false;

        for (int uniqueNumbers : result) {
            if (num == uniqueNumbers) {
                isDuplicate = true;
                break;
            }
        }
        if (!isDuplicate) {
            result.push_back(num);
        }
    }

    return result;
}

int main() {
    vector<int> numbers;
    int size, num;

    cout << "Enter how many numbers you want to input: ";
    cin >> size;

    cout << "Enter " << size << " integers: "<<endl;
    for (int i = 0; i < size; i++) {
        cout << "Number " << i + 1 << ": ";
        cin >> num;
        numbers.push_back(num);
    }

    vector<int> uniqueNumbers = dupRemover(numbers);

    cout << "\nOriginal numbers: ";
    for (int n : numbers) {
        cout << n << " ";
    }

    cout << "\nUnique numbers: ";
    for (int n : uniqueNumbers) {
        cout << n << " ";
    }
    cout << endl;

    return 0;
}
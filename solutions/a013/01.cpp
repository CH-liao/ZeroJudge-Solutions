#include <bits/stdc++.h>
using namespace std;

int roman_to_arabic(char roman[11]) {
    int i = 0, arabic = 0;
    while(roman[i] != '\0' && roman[i] != '\n') {
        switch(roman[i]) {
            case 'I': {
                if(roman[i+1] == 'V') {
                    arabic += 4;
                    i += 2;
                }
                else if(roman[i+1] == 'X') {
                    arabic += 9;
                    i += 2;
                }
                else {
                    arabic += 1;
                    i++;
                }
                break;
            }
            case 'V': {
                arabic += 5;
                i++;
                break;
            }
            case 'X': {
                if(roman[i+1] == 'L') {
                    arabic += 40;
                    i += 2;
                }
                else if(roman[i+1] == 'C') {
                    arabic += 90;
                    i += 2;
                }
                else {
                    arabic += 10;
                    i++;
                }
                break;
            }
            case 'L': {
                arabic += 50;
                i++;
                break;
            }
            case 'C': {
                if(roman[i+1] == 'D') {
                    arabic += 400;
                    i += 2;
                }
                else if(roman[i+1] == 'M') {
                    arabic += 900;
                    i += 2;
                }
                else {
                    arabic += 100;
                    i++;
                }
                break;
            }
            case 'D': {
                arabic += 500;
                i++;
                break;
            }
            case 'M': {
                arabic += 1000;
                i++;
                break;
            }
        }
    }
    return arabic;
}

void arabic_to_roman(int arabic) {
    int i = 0;
    char roman_temp[15] = {}, roman[11] = {};
    while(arabic >= 1000) {
        roman_temp[i] = 'M';
        arabic -= 1000;
        i++;
    }
    while(arabic >= 500) {
        roman_temp[i] = 'D';
        arabic -= 500;
        i++;
    }
    while(arabic >= 100) {
        roman_temp[i] = 'C';
        arabic -= 100;
        i++;
    }
    while(arabic >= 50) {
        roman_temp[i] = 'L';
        arabic -= 50;
        i++;
    }
    while(arabic >= 10) {
        roman_temp[i] = 'X';
        arabic -= 10;
        i++;
    }
    while(arabic >= 5) {
        roman_temp[i] = 'V';
        arabic -= 5;
        i++;
    }
    while(arabic >= 1) {
        roman_temp[i] = 'I';
        arabic -= 1;
        i++;
    }
    int j = 0;
    for(i = 0; roman_temp[i] != '\0'; i++) {
        if(roman_temp[i] == roman_temp[i+1] && roman_temp[i+1] == roman_temp[i+2] && roman_temp[i+2] == roman_temp[i+3]) {
            switch(roman_temp[i]) {
                case 'C': {
                    if(roman_temp[i-1] == 'D') {
                        roman[j-1] = 'C';
                        roman[j] = 'M';
                    }
                    else {
                        roman[j] = 'C';
                        roman[j+1] = 'D';
                        j++;
                    }
                    break;
                }
                case 'X': {
                    if(roman_temp[i-1] == 'L') {
                        roman[j-1] = 'X';
                        roman[j] = 'C';
                    }
                    else {
                        roman[j] = 'X';
                        roman[j+1] = 'L';
                        j++;
                    }
                    break;
                }
                case 'I': {
                    if(roman_temp[i-1] == 'V') {
                        roman[j-1] = 'I';
                        roman[j] = 'X';
                    }
                    else {
                        roman[j] = 'I';
                        roman[j+1] = 'V';
                        j++;
                    }
                    break;
                }
            }
            i += 3;
        }
        else {
            roman[j] = roman_temp[i];
        }
        j++;
    }
    cout << roman << endl;
}

int main() {
    while(1) {
        char test[10];
        cin >> test;
        if(test[0] == '#')
            break;
        char roman_1[11] = {}, roman_2[11] = {};
        strcpy(roman_1, test);
        cin >> roman_2;
        int arabic_1 = roman_to_arabic(roman_1), arabic_2 = roman_to_arabic(roman_2);
        int arabic_difference = abs(arabic_1 - arabic_2);
        if(arabic_difference == 0)
            cout << "ZERO" << endl;
        else
            arabic_to_roman(arabic_difference);
    }
    return 0;
}

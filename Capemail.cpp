#include <iostream>
#include <string>
#include <ctype.h>
#include <sstream>
#include <vector>

using namespace std;

//Chuan hoa ten
string chuanHoaTen(string name) {
    
    string res = "";
    string word;
    stringstream ss(name);

    while (ss >> word) {
        for (int i = 0; i < word.size(); i++) {
            if (i == 0) word[i] = toupper(word[i]);
            else word[i] = tolower(word[i]);
            res.push_back(word[i]);
        }
        res.push_back(' ');
    }
    res.pop_back();
    return res;
}


string tenHo(string name) {

    vector<string> v;
    string result;
    string word;
    stringstream ss(name);

    while (ss >> word) {
        v.push_back(word);
    }

    for (int i = 0; i < v.size(); i++) {
        if (i == 0) {
            result += v[v.size() - 1];
            result += " ";
        }

        else {
            result += v[i - 1];
            result += " ";
        }

    }
    result.pop_back();

    return result;
}
//Cap email

string capEmail(string name) {

    string result = "@28tech.com.vn";
    string temp = "";
    string word;
    stringstream ss(name);
    int flag = 0;

    while (ss >> word) {
        for (int i = 0; i < word.size(); i++) {
            word[i] = tolower(word[i]);
            if (flag == 0) {
                temp += word[i];
            }
            else {
                temp += word[0];
                break;
            }
        }
        ++flag;
    }

    result.insert(0, temp);

    return result;
}

int main()
{
    string name = "tran  VAn  loNG";;
    
    string nameStandard = chuanHoaTen(name);
    string nameReverse = tenHo(nameStandard);
    string CapEmail = capEmail(nameReverse);

    cout << nameStandard << endl;
    cout << nameReverse << endl;
    cout << CapEmail;


    return 0;
}
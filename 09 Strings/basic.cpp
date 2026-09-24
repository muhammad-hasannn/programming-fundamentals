#include<iostream>
#include<string>
using namespace std;


int main(){
    string strin1 = "bbc", strin2 = "acah";
    cout << (strin2 > strin1);
    
    cout << endl << endl;
    /*Replace functions*/

    string s1 = "example";
    string s2 = "demonstration";
    string s3 = "GeeksforGeeks";
    string s4 = "HeyWorld!";

    // start from 3, replace 5 char, of s3, start from o index of s3, go till length od s3
    cout << s4.replace(3, 5, s3, 0, s3.length()) << endl;

    // replace with "to all" , and take 5 char of "to all"
    cout << s4.replace(3, 5, "to all", 5) << endl;

    // 3 copies of, '!'
    cout << s4.replace(3, 5, 3, '!') << endl;

    cout << endl << endl;
    /*Substring*/

    string str = "We think in generalities, but we live in details.";
                                           
    string str2 = str.substr(3,5);     // "think"

    int pos = str.find("live");      // position of "live" in str

    string str3 = str.substr(pos);     // get from "live" to the end

    cout << str2 << ' ' << str3 << '\n';
    str3.clear();

}
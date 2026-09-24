#include<iostream>
#include<string>
#include<vector>
#include<fstream>
using namespace std;


struct library{
    string id;
    string author;
    string price;
};

vector<library> extractAllData(){
    library lb;
    vector<library> data;

    ifstream fileOut("data.txt", ios::in);

    if(!fileOut.is_open()) cout << "Error in opening file to get data." << endl;
    else{
        string row;
        while(!fileOut.eof()){
            fileOut >> row;

            if(row.empty()) continue;

            size_t pos1 = row.find('|');
            size_t pos2 = row.find('|', pos1+1);

            lb.id = row.substr(0, pos1);
            lb.author = row.substr(pos1+1, (pos2-pos1)-1);
            lb.price = row.substr(pos2+1);

            data.push_back(lb);
        }
    }
    return data;
}


int main(){

    vector<library> alldata = extractAllData();

    for(library i : alldata) cout << i.id << " " << i.author << " " << i.price << " " << endl;

    

    

}
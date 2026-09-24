#include<iostream>
#include<string>
using namespace std;

struct carDetails{
    string name = "Mehran", brand = "Suzuki Motors";
    int model = 2024;
};

void showCarInfo(carDetails details){
    cout << "Name: " << details.name << endl;
    cout << "Brand: " << details.brand << endl;
    cout << "Model: " << details.model << endl;
}

int main(){
    carDetails mehran; 
    cout << "Hardcoded Car Details" << endl;

    showCarInfo(mehran);
}
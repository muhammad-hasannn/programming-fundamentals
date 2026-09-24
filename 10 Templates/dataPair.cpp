#include<iostream>
#include<typeinfo> // to know type of variable


template<typename T1, typename T2>
class Pair{
public:
    T1 first;
    T2 second;

    Pair(T1 a, T2 b){
        first = a; second = b;
    }

    void display(){ std::cout << "First: " << first << ", Second: " << second << "\n"; }

    void swapPairs(){
        if(typeid(first).name() == typeid(second).name()){
            T1 temp = first;
            first = second;
            second = temp;
            std::cout << "Swaped successfully.\n";
        }
        else{
            std::cout << "Swaping not possible. Beacuse: \n";
            std::cout << "First: " << typeid(first).name() << " , Second: " << typeid(second).name() << "\n";
        }
    }    
};

template<typename T>
bool compare(Pair<T, T> a, Pair<T, T> b){ // both values inside a pair must be same that's why Pair<T, T>
    return a.first == b.first;
}

template<typename T>
T maxOf(T a, T b){
    if(a > b) return a;
    else return b;
}

template<typename T>
T maxOf(T a, T b, T c){
    return maxOf(maxOf(a, b), c);
}

int main(){
    Pair<int, int> p1(3, 7);
    Pair<int, int> p2(3, 9);
    Pair<int, double> p3(1, 4.5);
    Pair<std::string, std::string> p4("hello", "world");

    p1.display();
    std::cout << "\n";

    p2.display();
    std::cout << "\n";

    p3.display();
    std::cout << "\n";

    p1.swapPairs();
    p1.display();
    std::cout << "\n";

    p4.swapPairs();
    p4.display();
    std::cout << "\n";

    p3.swapPairs();
    std::cout << "\n";

    std::cout << "result of comparision: " << compare(p1, p2) << "\n";


    std::cout << "Max among 5 and 4 is " << maxOf(5, 4) << "\n";
    std::cout << "Max among 5 and 4 and 7 is " << maxOf(5, 4, 7) << "\n";
    
    
    // std::cout << maxOf(3, 4.5); // ambigious call

    std::cout << maxOf<double>(3, 4.5);

}

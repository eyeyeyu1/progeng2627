#include<iostream>
#include<string>

void sort_num(int&a, int&b){
    if(b>a){
        int temp =a;
        a=b;
        b=temp;
    }
}
int main(){
    int n1, n2;
    std::cout<<"Enter your numbers "<<std::endl;
    std::cin>>n1>>n2;
    sort_num(n1,n2);
    std::cout << n1<< " is bigger than " <<n2<< std::endl;
}

// void swap(std::string& n1, std::string& n2){
//     std::string temp = n1;
//     n1=n2;
//     n2=temp;

// }

// int main(){
//     std::string n1, n2;
//     std::cout<<"Enter your numbers "<<std::endl;
//     std::cin>>n1>>n2;
//     swap(n1,n2);
//     std::cout << "after swapping the values:" << std::endl;
//     std::cout << "n1: " << n1 << std::endl;
//     std::cout << "n2: " << n2 << std::endl;
// }
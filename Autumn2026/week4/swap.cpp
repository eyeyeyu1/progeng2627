#include<iostream>


void swap(int& n1, int& n2){
    int temp = n1;
    n1=n2;
    n2=temp;

}

int main(){
    int n1, n2;
    std::cout<<"Enter your numbers "<<std::endl;
    std::cin>>n1>>n2;
    swap(n1,n2);
    std::cout << "after swapping the values:" << std::endl;
    std::cout << "n1: " << n1 << std::endl;
    std::cout << "n2: " << n2 << std::endl;
}
#include<iostream>
#include<string>

void sort_num(double&a, double&b, double&c){
    double max, mid, min;
    if(b>a){
        if(c>b){
            min=a;
            a=c;
            c=min;
        }else if(a>c){
            mid=a;
            a=b;
            b=mid;
        }
    }else if(a>b){
        if(c>b){
            min=b;
            b=c;
            c=min;
        }
    }
}
int main(){
    double n1, n2, n3;
    std::cout<<"Enter your numbers "<<std::endl;
    std::cin>>n1>>n2;
    sort_num(n1,n2, n3);
    std::cout << n1<< " is bigger than " <<n2<< " is bigger than " <<n3<< std::endl;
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
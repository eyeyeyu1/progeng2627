#include<iostream>
#include<string>


void swap_values(double& x, double& y) {
    double temp = x;
    x = y;
    y = temp;
}

void sort_num(double& a, double& b, double& c) {
    if (a < b) { swap_values(a, b); }   // now a >= b
    if (b < c) { swap_values(b, c); }   // now c is the smallest
    if (a < b) { swap_values(a, b); }   // fix the top two again
}

int main() {
    double n1, n2, n3;
    std::cout << "Enter your numbers" << std::endl;
    std::cin >> n1 >> n2 >> n3;

    sort_num(n1, n2, n3);

    std::cout << n1 << " >= " << n2 << " >= " << n3 << std::endl;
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
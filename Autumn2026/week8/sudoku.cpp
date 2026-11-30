#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>
#include <fstream>
#include <vector>


int twod_to_oned(int row, int col, int rowlen){
    return row*rowlen+col;
}

int mfind(int n, const std::vector<int>& v){
    int index=-1;
    for(int i = 0; i < (int)v.size(); i++){
        if(v[i] == n && index == -1){
            index= i;
        }
    }
    return index;
}

bool check_sequence(const std::vector<int>& v){
    bool status = true;
    for(int i = 1; i < (int)v.size() + 1; i++){
        if(mfind(i,v)==-1){
            status = false;
        }
    }
    return status;  
}

void get_row(int r, const std::vector<int>& in, std::vector<int>& out){
    int row_len = std::sqrt(in.size());
    out.clear();
    for(int c = 0; c < row_len; c++){
        out.push_back(in[twod_to_oned(r, c, row_len)]);
    }
}

void get_col(int c, const std::vector<int>& in, std::vector<int>& out){
    int row_len = std::sqrt(in.size());
    out.clear();
    for(int r = 0; r < row_len; r++){
        out.push_back(in[twod_to_oned(r, c, row_len)]);
    }
}

void get_subsq(int subs, const std::vector<int>& in, std::vector<int>& out){
    int row_len = std::sqrt(in.size());
    int sub_sq_size = std::sqrt(row_len);
    int row_start= subs/sub_sq_size * sub_sq_size;
    int col_start= subs%sub_sq_size * sub_sq_size;

    out.clear();
    for(int r = row_start; r < row_start + sub_sq_size; r++){
        for(int c = col_start; c < col_start + sub_sq_size; c++){
            out.push_back(in[twod_to_oned(r, c, row_len)]);
        }
    }
}

bool valid_sudoku(const std::vector<int>& g){
    int side = std::sqrt(g.size()); 
    std::vector<int> seq;

    // for each row...
    for(int i = 0; i < side; i++){
        seq.clear();
        get_row(i, g, seq);

        if(!check_sequence(seq)){ 
            return false;
        }
    }

    // for each column...
    for(int i = 0; i < side; i++){
        seq.clear();
        get_col(i, g, seq);

        if(!check_sequence(seq)){ 
            return false;
        }
    }
    // for each subsquare...
   for(int i = 0; i < side; i++){
        seq.clear();
        get_subsq(i, g, seq);

        if(! check_sequence(seq)){
            return false;
        }
    }

    return true;
}

int main(int argc, char* argv[]){

    if(argc != 2){
        std::cout << "one argument needed" << std::endl;
        return EXIT_FAILURE;
    }

    std::vector<int> s;

    // beginning of block of code reading the sudoku from the text file

    std::ifstream infile;
    infile.open(argv[1]);

    if(!infile.is_open()){
        std::cout << "error, can't open input file" << std::endl;
        return EXIT_FAILURE;
    }

    int tmp;

    while(infile >> tmp){
        s.push_back(tmp);
    }
    // end of block of code reading the sudoku from the text file
    // we now have the content of the sudoku in vector s

    int side = std::sqrt(s.size());
    // assuming it is a valid square grid in terms of size
    // (if it isn't, the program will not work properly, which is expected)

    // printing the content of the sudoku (as a square);
    // the sudoku is stored as a one-dimensional vector
    // but the vector can be indexed using two indices
    // by converting the indices of a two dimensional representation
    // into the corresponding one-dimensional index (using our function twod_to_oned)

    for(int i = 0; i < side; i++){
        for(int j = 0; j < side; j++){
            std::cout << s[twod_to_oned(i, j, side)] << " ";
        }
        std::cout << std::endl;
    }

    // calling the function checking if the sudoku is a valid one:

    bool valid = valid_sudoku(s);

    if(valid){
        std::cout << "valid" << std::endl;
    }
    else{
        std::cout << "not valid" << std::endl; 
    }

}
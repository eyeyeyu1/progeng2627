#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>
#include <fstream>
#include <vector>


std::string get_col(int c, const std::vector<std::string>& grid){
    std::string col ="";
    for(int r = 0; r < grid.size(); r++){
        col.push_back(grid[r][c]);
    }

    return col;
}

void find_words(
    const std::vector<std::string>& grid, 
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
){
    solution.clear();
    not_found.clear();
    for(int i = 0; i < (int) grid.size(); i++){
        solution.push_back("");
        for(int j = 0; j < (int) grid[0].size(); j++){
            solution[i].push_back('#');
        }
    }

    //check row
    for(std::string word: words){
        bool is_found = false;

        for(int r=0; r < (int)grid.size(); r++){
            size_t pos = grid[r].find(word);

            if(pos != std::string::npos){
                is_found = true;

                for(int k = 0; k < (int) word.size(); k++){
                    solution[r][pos+k] = word[k];
                }
            }
        }

        //check column
        for(int c = 0; c < (int) grid[0].size(); c++){
            std:: string col = get_col(c, grid);
            
            size_t pos = col.find(word);
            if(pos != std::string::npos){
                is_found = true;

                for(int k = 0; k < (int) word.size(); k++){
                    solution[pos+k][c] = word[k];
                }
            }
        }
        if(!is_found){
            not_found.push_back(word);
        }
    }
}

int main(){

    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };

    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found); 

    std::vector<std::string> expected_solution = {
        "#apple#",
        "##e####",
        "##a##b#",
        "##n##o#",
        "##u##t#",
        "##t####"
    };

    std::vector<std::string> expected_not_found = {"mango", "cinnamon"};

    if( (solution == expected_solution) && (not_found == expected_not_found) ){
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for(int i = 0; i < solution.size(); i++){
        std::cout << solution[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for(int i = 0; i < not_found.size(); i++){
        std::cout << not_found[i] << std::endl;
    }

}
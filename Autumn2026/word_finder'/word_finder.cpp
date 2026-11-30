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

#include <iostream>
#include <vector>
#include <string>

bool find_horizontal(const std::vector<std::string>& grid, const std::string& word, std::vector<std::string>& solution){
    for(int row = 0; row < grid.size(); row++){
        for(int col = 0; col < grid[row].size(); col++){

            if(col + word.size() <= grid[row].size()){

                bool match = true;

                for(int k = 0; k < word.size(); k++){
                    if(grid[row][col + k] != word[k]){
                        match = false;
                    }
                }

                if(match){
                    for(int k = 0; k < word.size(); k++){
                        solution[row][col + k] = word[k];
                    }

                    return true;
                }
            }
        }
    }

    return false;
}


bool find_vertical(
    const std::vector<std::string>& grid,
    const std::string& word,
    std::vector<std::string>& solution
){
    for(int row = 0; row < grid.size(); row++){
        for(int col = 0; col < grid[row].size(); col++){

            if(row + word.size() <= grid.size()){

                bool match = true;

                for(int k = 0; k < word.size(); k++){
                    if(grid[row + k][col] != word[k]){
                        match = false;
                    }
                }

                if(match){
                    for(int k = 0; k < word.size(); k++){
                        solution[row + k][col] = word[k];
                    }

                    return true;
                }
            }
        }
    }

    return false;
}


void find_words(
    const std::vector<std::string>& grid,
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
){
    solution.clear();
    not_found.clear();

    // Initialise the solution with '#' characters
    for(int row = 0; row < grid.size(); row++){
        std::string empty_row = "";

        for(int col = 0; col < grid[row].size(); col++){
            empty_row.push_back('#');
        }

        solution.push_back(empty_row);
    }

    // Search for each word
    for(int i = 0; i < words.size(); i++){

        bool found = find_horizontal(grid, words[i], solution);

        if(!found){
            found = find_vertical(grid, words[i], solution);
        }

        if(!found){
            not_found.push_back(words[i]);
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

    std::vector<std::string> words = {
        "peanut", "bot", "mango", "apple", "cinnamon"
    };

    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found);

    std::cout << "solution:" << std::endl;

    for(int i = 0; i < solution.size(); i++){
        std::cout << solution[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;

    for(int i = 0; i < not_found.size(); i++){
        std::cout << not_found[i] << std::endl;
    }

    return 0;
}
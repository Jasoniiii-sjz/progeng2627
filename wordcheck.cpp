#include <iostream>
#include <vector>
#include <string>

std::string extract_row(const std::vector<std::string>& grid,int rownum){
    std::string thisrow;
    for(int i=0;i<grid[0].size();i++){
        thisrow.push_back(grid[rownum][i]);
    }
    return thisrow;
}

std::string extract_column(const std::vector<std::string>& grid,int colnum){
    std::string thiscol;
    for(int i=0;i<grid.size();i++){
        thiscol.push_back(grid[i][colnum]);
    }
    return thiscol;
}

std::string extract_word(const std::vector<std::string>& words,int wordnum){
    std::string thisword;
    for(int i=0;i<words[wordnum].size();i++){
        thisword.push_back(words[wordnum][i]);
    }
    return thisword;
}


void row_search(
    const std::vector<std::string>& grid, 
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<int>& found,
    int h
){
    std::string row,word;
    for(int i=0;i<words.size();i++){
        row=extract_row(grid,h);
        word=extract_word(words,i);
        for(int j=0;j<row.size();j++){
            int n=0;
            bool same=true;
            if(row[j]==word[0]){
                while(same==true&&n<word.size()){
                    if(row[j+n]!=word[n]){
                        same=false;
                        n=0;
                    }
                    n++;
                }
                if(same==true){
                    for(int k=0;k<word.size();k++)
                        solution[h][j+k]=word[k];
                    found.push_back(i);
                }
                
            }
        }
    }
}

void column_search(
    const std::vector<std::string>& grid, 
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<int>& found,
    int h
){
    std::string col,word;
    for(int i=0;i<words.size();i++){
        col=extract_column(grid,h);
        word=extract_word(words,i);
        for(int j=0;j<col.size();j++){
            int n=0;
            bool same=true;
            if(col[j]==word[0]){
                while(same==true&&n<word.size()){
                    if(col[j+n]!=word[n]){
                        same=false;
                        n=0;
                    }
                    n++;
                }
                if(same==true){
                    for(int k=0;k<word.size();k++){
                        solution[j+k][h]=word[k];
                    }
                    found.push_back(i);
                }
                
            }
        }
    }
}


void find_words(
    const std::vector<std::string>& grid, 
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
){
    std::vector<int> found;
    solution={};
    for(int a=0;a<grid.size();a++){
        solution.push_back("");
        for(int b=0;b<grid[0].size();b++){
            solution[a].push_back('#');
        }
    }
    for(int c=0;c<grid.size();c++){
        row_search(grid,words,solution,found,c);
    }
    for(int d=0;d<grid[0].size();d++){
        column_search(grid,words,solution,found,d);
    }
    for(int e=0;e<words.size();e++){
        bool find=false;
        for(int f=0;f<found.size();f++){
            if(e==found[f]){
                find=true;
            }
        }
        if(!find){
            not_found.push_back(words[e]);
        }
    }

}

int main(){
    std::vector<std::string> grid={"CAT", "XRX", "XTX"};
    std::vector<std::string> words={"CAT", "ART", "DOG"};
    std::vector<std::string> expected_solution={"CAT","#R#","#T#"};
    std::vector<std::string> expected_not_found={"DOG"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;
    std::vector<int> found;

    find_words(grid, words, solution, not_found);

    for(const std::string& row : solution){
        std::cout << row << std::endl;
    }

    std::cout << "Missing words\n";
    for(const std::string& word : not_found){
        std::cout << word << std::endl;
    }

    if( (solution == expected_solution) && (not_found == expected_not_found) ){
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    return 0;
}

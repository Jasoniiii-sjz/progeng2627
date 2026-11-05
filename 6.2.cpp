#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>

int main(){

    std::string inputfilename;
    // as usual not a special name
    std::cout << "enter name of input file" << std::endl;

    std::cin >> inputfilename;

    std::ifstream infile; 
    infile.open(inputfilename);

    std::string outputfilename;
    std::cout<<"Name of output file"<<std::endl;
    std::cin>>outputfilename;

    std::ofstream outfile;
    outfile.open(outputfilename);

    std::vector<int> v;

    if(!infile.is_open()){ 
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    int tmp;

    while(infile >> tmp){
        v.push_back(tmp); 
        // instead of printing the values
        // as in the example above
        // first we store them in a vector
    }

    infile.close(); 


    if(!outfile.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }
    int i=0;

    for(i==v.size()-1;i>=0;i--)
    outfile << v[i] << std::endl;
    

    outfile.close();

}
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>

void intersection_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    int i=0,j=0,n=0;
    for(i=0;i<vin1.size();i++){
        for(j=0;j<vin2.size();j++){
            if(vin1[i]==vin2[j]){
                vout.push_back(vin1[i]);
            }
        }
        j=0;
    }
    std::ofstream outfile;
    outfile.open("intersection.txt");
    for(n=vout.size()-1;n>=0;n--){
        outfile << vout[n] << std::endl;

    }
    
}

void union_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    int i=0,j=0,n=0;
    for(i=0;i<vin1.size();i++){
        vout.push_back(vin1[i]);
    }
    for(j=0;j<vin2.size();j++){
        for(i=0;i<vin1.size();i++){
            if(vin2[j]!=vin1[i]){
                vout.push_back(vin2[j]);
            }
        }
    }
    std::ofstream outfile;
    outfile.open("union.txt");
    for(n==vout.size()-1;n>=0;n--)
    outfile << vout[n] << std::endl;
}

int main(){

    std::string inputfilename1;
    std::string inputfilename2;
    // as usual not a special name
    std::cout << "enter names of input files" << std::endl;

    std::cin >> inputfilename1;
    std::cin >> inputfilename2;

    std::ifstream infile; 
    infile.open(inputfilename1);
    infile.open(inputfilename2);

    std::vector<std::string> v1;
    std::vector<std::string> v2;

    if(!infile.is_open()){ 
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }
    else{
        std::string tmp1;
        std::string tmp2;
        while(infile>>tmp1){
            v1.push_back(tmp1);
        }
        while(infile>>tmp2){
            v2.push_back(tmp2);
        }
        std::vector<std::string> vout1;
        std::vector<std::string> vout2;

        intersection_vector(v1,v2,vout1);
        union_vector(v1,v2,vout2);

            
    }
}
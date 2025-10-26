#include <iostream>
#include <fstream>
using namespace std;
int main(){
    ifstream fin;
    ofstream fout;
    
    fout.open("destination.txt");
    fin.open("source.txt");
    if(!fin){
        cout<<"Error opening source file..\n";
        return 1;
    }
    
    char ch;
    while(fin.get(ch)){
        fout.put(ch);
    }
    fin.close();
    fout.close();
    cout<<"File opened successfully\n";
    
    fin.open("source.txt");
    int wordcount=0;
    string word;
    while(fin>>word){
        wordcount++;
    }
    
    cout<<"Word count: "<<wordcount<<"\n";
    fin.close();
    
    fin.open("source.txt");
    string target="world";
    int count=0;
    while(fin>>word){
        if(word==target){
            count++;
        }
    }
    cout<<"Word Occurance: "<<count<<"\n";
    fin.close();
    
    fin.open("source.txt");
    int digitcount;
    int spacecount;
    
    while(fin.get(ch)){
        if(isdigit(ch)){
          digitcount++;  
        }
        if(isspace(ch)){
            spacecount++;
        }
    }
    cout<<"Digit: "<<digitcount<<"\n";
    cout<<"Spaces: "<<spacecount<<"\n";
    
    return 0;
}
    
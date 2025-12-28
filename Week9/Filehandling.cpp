 // File Handling in c
 #include <iostream>
 #include <fstream>
 #include <string>


 // ofstream => write to a file
 // ifstream ==> read from a file
 // fstream > read and write
 int main(){

   std::ifstream infile("data.txt");

   if (!infile) {
       std::cout << "error opening this file";
       return 0;
   }

   std::string line;
   while(std::getline(infile, line)){
       std::cout << line << std::endl;
   }
   infile.close();
}


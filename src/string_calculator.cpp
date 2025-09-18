#include <cassert>
#include <string>

int string_calculator(std::string str) {
	int sum = 0;
   for (int i=0; i<str.size();i++){
      if(str[i] != ';' && str[i] != ','){
         sum += str[i]-'0';
      }
   }
   return sum;
}
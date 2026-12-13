// https://www.codewars.com/kata/563089b9b7be03472d00002b

#include <vector>

std::vector<int> remove_values(std::vector<int> integers, std::vector<int> values) {
  
  std::vector<int> v;
  int stop = 0;
    
  for (unsigned long i = 0; i < integers.size(); i++) 
  {   stop = 0;
      for (unsigned long m = 0; m < values.size(); m++)
      {
         if (integers[i] == values[m])
             {stop = 1;}
       }  
        
       if (stop == 0)
       {  
          v.push_back (integers[i]);
       }        
   } 
  return v;
}

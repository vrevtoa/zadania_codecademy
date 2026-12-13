// https://www.codewars.com/kata/56ed20a2c4e5d69155000301

class ScalingSqStrings
{
public:
    static std::string scale(const std::string &strng, int k, int n){
      
      std::string res;
      std::string temp;
    for(unsigned i = 0; i< strng.size(); i++){
      if(strng[i] != '\n')
      temp.append(k,strng[i]);
        else{
          for(int i = 0 ; i < n; i++){
          res += temp + '\n';
        }
      temp.clear();
        } 
      }
      if(!temp.empty()){
          for(int i = 0 ; i < n; i++){
          res += i < n-1 ? temp + '\n' :temp;
        }
      }
    
  return res;
    }
};

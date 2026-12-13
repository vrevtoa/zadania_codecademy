// https://www.codewars.com/kata/592edfda5be407b9640000b2

using namespace std;
class Kata
{
public:
	static string Decode(vector<int> code, int n)
	{
	string result;
	string x = to_string(n);
	int num = 0 , index =0;	 
	for (int i = 0; i < code.size(); i++)
	{
		index = index% x.length();
		num = stoi(to_string(x[index])) - '0';
		result += char((code[i] - num) + 96);
		index++;
	}
	return result;
	}
};

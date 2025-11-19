#include <iostream>
#include <vector>
using namespace std;

int main()
{
	srand(time(0));
	
	vector <int> vec{ 1,2,3,4,5 };

	for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
	{
		cout << *ptr << "\t";
	}

	vec.push_back(100);

	vec.push_back(100);

	vec.push_back(100); 

	vec.push_back(100);

	vec.push_back(100); 

	vec.insert(vec.begin(), 200); 

	vec.insert(vec.begin(), 200);  

	vec.insert(vec.begin(), 200); 

	vec.insert(vec.begin(), 200); 

	vec.insert(vec.begin(), 200); 
	 
	vec.insert(vec.begin(), 200); 

	vec.insert(vec.begin(), 200); 

	vec.insert(vec.begin(), 200); 

	vec.insert(vec.begin(), 200); 

	vec.insert(vec.begin(), 200); 
	cout << endl << endl;
	for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
	{
		cout << *ptr << "\t";
	} 
}
#include <iostream>
#include<vector>
using namespace std;

float convert(float grade)
{
	if (grade >= 90)
		return 4.00;
	else if (grade >= 80)
		return 3.50;
	else if (grade >= 70)
		return 3.00;
	else if (grade >= 60)
		return 2.50;
	else if (grade >= 50)
		return 2.00;
	else
		return 0.00;
}

void store(vector<int>& hour, vector<float>& grade , float &totalpoint ,int& totalhour)
{
	int numofsub ,h;
	float g;
	cout << "enter how many subject you have : ";
	cin >> numofsub;
	for (int i = 0; i < numofsub; i++)
	{
		cout << "enter how many hours is this subject " << i + 1 << " : ";
		cin >> h;
		hour.push_back(h);
		cout << "enter your grade in subject number" << i + 1 << " : ";
		cin >> g;
		grade.push_back(g);
		convert(g);
		totalpoint = (grade[i] * hour[i]) + totalpoint;
		totalhour = hour[i] + totalhour;
	}
}
void calculatGPA(float totalpoint, int totalhour)
{
	float GPA;
	GPA = totalpoint / totalhour;
	cout << "\nyour GPA is = " << GPA << endl;
}




int main()
{
	vector <int> hour;
	vector <float> grade;
	float totalpoint = 0;
	int totalhour = 0;

	store(hour, grade,totalpoint, totalhour);
	calculatGPA(totalpoint,totalhour);

}


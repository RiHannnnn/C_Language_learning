#include<iostream>
#include<string>
using namespace std;
void  str_bin(char str1[], char str2[],char str3[])
{
	int i=0, j=0, k=0;
	while (str1[i] != '\0' && str2[j] != '\0')
	{
		if (str1[i] < str2[j])
		{
			str3[k] = str1[i];
			k++,i++;
		}
		else
		{
			str3[k] = str2[j];
			k++, j++;
		}
	}
	while (str1[i] != '\0')
	{
		str3[k] = str1[i];
		k++, i++;
	}
	while (str2[j] != '\0')
	{
		str3[k] = str2[j];
		k++, j++;
	}
}
int main()
{
	char str1[100]{}, str2[100]{}, str3[200]{};
	cin.getline(str1, 101);
	cin.getline(str2, 101);
	str_bin(str1, str2,str3);
	cout << str3 << endl;
	return 0;
}
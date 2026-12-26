#include<stdio.h>
#include<string.h>
int  strend(const char*s,const char* t);
int main()
{
  char s[101],t[101];//up and down
	scanf("%100s",s);
	scanf("%100s",t);
	printf("%s\n",strend(s,t)?"Yes":"No");
	return 0;
}
int  strend(const char*s,const char* t)
{
	int len_s=strlen(s);
	int len_t=strlen(t);
	if(len_s<len_t)
	{return 0;}	
	
	  //len_s>=len_t
	for(int i=0;i<len_t;i++)//t
	{
	
	
	   if(s[len_s-len_t+i]!=t[i])
	    {
		return 0;
	    }
		
	}
	return 1;
	
}
 

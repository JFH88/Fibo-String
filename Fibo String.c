#include <stdio.h>
#include <string.h>

char *fibo(int n, char *basis0, char *basis1, char *String)
{
	if(n==0) strcat(String,basis0);
		else if(n==1) strcat(String,basis1);
			else
			{
				fibo(n-1,basis0,basis1,String);
				fibo(n-2,basis0,basis1,String);
			}
	return String;
}

int main()
{
	int T,i;
	scanf("%d", &T);
	for(i=0;i<T;i++)
	{
		int n;
		char String[1000]="",basis0[2],basis1[2];
		scanf("%d %s %s", &n,basis0,basis1);
		printf("Case #%d: %s\n", i+1, fibo(n,basis0,basis1,String));
	}
	
	return 0;
}

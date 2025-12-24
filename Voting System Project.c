#include<stdio.h>
int main()
{
	char i;
	int g=0;
	int a=0,b=0,c=0,d=0;
	int PTI=0,PMLN=0,PPP=0,PMLQ=0;
	printf("                \n");
	printf("                \n");
	printf("                 ======================================\n");
	printf("                 ===== Presidental Elections 2022 =====\n");
	printf("                 ======================================\n\n");
	printf("                 ***** Here's the Candidates list *****\n\n");
	printf("                   (a)- IMRAN KHAN\n");
	printf("                   (b)- NAWAZ SHARIF\n");
	printf("                   (c)- ASIF ZARDARI\n");
	printf("                   (d)- CH PARVIZ ELLAHI\n\n");
	printf("                 ===========                         ---------------------------------\n");
	printf("                 Let's Begin                         # Note:- Press x to Exit Voting #\n");
	printf("                 ===========                         ---------------------------------\n");
	printf("                \n");
	printf("                 !---- Choose Your Candidate ----!\n\n");
	i = getch();
	while(i!='x')
	{	
	    printf("                      VOTE Casted Successfuly\n",g);
		printf("                \n");
		switch(i)
		{
			case 'a':
				PTI+=1;
				break;
			case 'b':
			    PMLN+=1;
				break;
			case 'c':
			    PPP+=1;
				break;
			case 'd':
			    PMLQ+=1;
				break;
		}
		printf("                 !---- Choose Your Candidate ----!\n\n");
		i = getch();
		g+=1;
	}
	a+=PTI;
	b+=PMLN;
	c+=PPP;
	d+=PMLQ;
	printf("                ===================================\n");
	printf("                ---------ELECTION RESULTS----------\n");
	printf("                ===================================\n\n");
	printf("                ------Votes gained by PTI: %d-------\n\n",a);
	printf("                ------Votes gained by PMLN: %d------\n\n",b);
	printf("                ------Votes gained by PPP: %d-------\n\n",c);
	printf("                ------Votes gained by PMLQ: %d------\n\n",d);
	printf("                ====================================\n");
	printf("                -------Total Votes Casted: %d--------\n",g);
	printf("                ====================================\n\n");
	printf("                ====================================\n");
	if(a>b && a>c && a>d)
	{
		printf("                ------Congratulations to PTI--------\n");
		printf("                ------For winning Elections---------\n");
	}
	else if(b>a && b>c && b>d)
	{
		printf("                ------Congratulations to PMLN-------\n");
	    printf("                ------For winning Elections---------\n");
	}
	else if(c>a && c>b && c>d)
	{
		printf("                ------Congratulations to PPP--------\n");
	    printf("                ------For winning Elections---------\n");
	}
	else if(d>a && d>b && d>c)
	{
		printf("                ------Congratulations to PMLQ-------\n");
	    printf("                ------For winning Elections---------\n");
	}
	else
	{
		printf("                ----------Elections Tied------------\n");
	}
	printf("                ====================================\n");
	return 0;
}

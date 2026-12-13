#include <stdio.h>
void main()
{ int p,c,m,t,mp;
    printf("Eligibility Criteria :\n");
    printf("Marks in Maths >=65, Phy >=55, Chem>=50 \n");
    printf("and Total in all three subjects >=190 or Total in Maths and Physics >=140\n");
    printf("Input the marks obtained in Physics :");
    scanf("%d",&p);
    printf("Input the marks obtained in Chemistry :");
    scanf("%d",&c);
    printf("Input the marks obtained in Mathematics :");
    scanf("%d",&m);

    printf("Input the marks obtained in Mathematics :");
    scanf("%d",&m);
    printf("Total marks of Maths, Physics and Chemistry : %d\n",m+p+c);
    printf("Total marks of Maths and  Physics : %d\n",m+p);
    if (m>=65 && p>=55 && c>=50)
      if((m+p+c)>=190||(m+p)>=140)
         printf("The  candidate is eligible for admission.\n");
      else
         printf("The candidate is not eligible.\n");
    else
      printf("The candidate is not eligible.\n");
}

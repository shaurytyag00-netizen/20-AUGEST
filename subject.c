#include <stdio.h>

    int main()
    {
        float mark_math;
        float mark_eng;
        float mark_phy;
        float mark_chem;
        float mark_cs;

        printf("Maths Marks: ");
        scanf("%f",&mark_math);

        printf("English Marks: ");
        scanf("%f",&mark_eng);

        printf("Physics Marks: ");
        scanf("%f",&mark_phy);

        printf("Chemistry Marks: ");
        scanf("%f",&mark_chem);

        printf("CS Marks: ");
        scanf("%f",&mark_cs);

        float percentage;
        percentage = ((mark_chem + mark_cs + mark_eng + mark_math + mark_phy)/500)*100;

        if(percentage>85)
        {
            printf("Grade O");
        }
        else if(percentage>75)
        {
            printf("Grade A");
        }
        else if(percentage>60)
        {
            printf("Grade B");
        }
        else if(percentage>40)
        {
            printf("Grade C");
        }
        else if(percentage>35)
        {
            printf("Grade D");
        }
        else if(percentage<35)
        {
            printf("Grade F");
        }

        return 0;
    }
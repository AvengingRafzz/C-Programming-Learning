#include <stdio.h>

/*
    Perform The conversion of units
    to convert kilometer to mile
    to convert inch to foot
    to convert centimeter to inch
    to convert pound to kilogram
    to convert inch to meter
*/

int main()
{
    int num;
    char choice;
    float km, mile, inch, foot, cm, pound, kg, m;

label:
    printf("Welcome to the conversion table\n");
    printf("Press 1 to convert kilometer to mile\n");
    printf("Press 2 to convert inch to foot\n");
    printf("Press 3 to convert centimeter to inch\n");
    printf("Press 4 to convert pound to kilogram\n");
    printf("Press 5 to convert inch to meter\n");
    printf("Press 0 to exit\n");
    scanf("%d", &num);
    
    if (num == 0)
    {
        goto end;
    }
    else
    {
        switch (num)
        {
        case 1:
            printf("Convertion from kilometer to mile\n");
            printf("Enter your value in kilometer\n");
            scanf("%f", &km);
            mile = km * 0.621371;
            printf("Your value has been converted to mile: %f\n", mile);
            break;

        case 2:
            printf("Convertion from inch to foot\n");
            printf("Enter your value in inch\n");
            scanf("%f", &inch);
            foot = inch * 0.08333;
            printf("Your value has been converted to foot: %f\n", foot);
            break;

        case 3:
            printf("Convertion from centimeter to inch\n");
            printf("Enter your value in centimeter\n");
            scanf("%f", &cm);
            inch = cm * 0.393701;
            printf("Your value has been converted to inch: %f\n", inch);
            break;

        case 4:
            printf("Convertion from pound to kilogram\n");
            printf("Enter your value in pound\n");
            scanf("%f", &pound);
            kg = pound * 0.453592;
            printf("Your value has been converted to kilogram: %f\n", kg);
            break;

        case 5:
            printf("Convertion from inch to meter\n");
            printf("Enter your value in inch\n");
            scanf("%f", &inch);
            m = inch * 0.0254;
            printf("Your value has been converted to meter: %f\n", m);
            break;

        default:
            printf("Error 404, wrong input given\n");
            break;
        }
    }
    goto label;
end:
    printf("Thank you for using the conversion table\n");

    return 0;
}

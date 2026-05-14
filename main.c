#include <stdio.h>
#include <stdbool.h>
#include <unistd.h>

bool isTriangle(int, int, int);
void triangleType();
void whoMadeThisCode();
void quadMenu();
bool isQuad(int, int, int, int);

//it says create a similar program that identifies types of quadrilaterals, idk if that's for this program or to make a new one
//i could make the user decide if they want to do tri's or quad's
//liike it could ask them at the start, then if they choos tri's. program continues as normal
//but if they choose quads, it takes them to a seperate quad thing and exit's from there
int main(void) {
    int angle1, angle2, angle3, selection;
    start:
    printf("would like a triangle tester or quadrilateral tester?\n");
    printf("1-\ttriangle\n2-\tquadilateral\n:");
    scanf("%i", &selection);
    if (selection==2) quadMenu();
    printf("this is the triangle tester\n"
           "it will take in 3 angles (whole numbers) of a triangle\n"
           "then determine what type of triangle it is.\n\n");
    printf("I had access to old code, but I didn't use it\nI got help from Mr. Allan");

    printf("\n\nplease enter the first angle\n1/3\n:");
    scanf("%i", &angle1);
    printf("please enter angle\n2/3\n:");
    scanf("%i", &angle2);
    printf("please enter angle");
    printf("\t\t(and it better be %i)", 180-(angle1+angle2));
    printf("\n3/3\n:");
    scanf("%i", &angle3);



    if (isTriangle(angle1, angle2, angle3)) {
        printf("This is a triangle\n\n");
        //will not return, but print type of tri
        //triangleType(angle1, angle2, angle3);
    }
    else {
        printf("this is not a triangle");
         sleep(1);
        whoMadeThisCode();
        goto start;
    }
triangleType(angle1, angle2, angle3);

    return 0;
}

bool isTriangle(int A, int B, int C) {
    if (A + B + C == 180) {
        return true;
    }
    return false;
}
void triangleType(int A, int B, int C) {
    //need to add
    //iscoceles// two angles are the same
    //acute// alll angles less than 90
    //obtuse// one angle more than 90
  //equalateral?????(this is sides, not angles, so i dont need to do it i think)
    //scalene(this is also sides and not angles, so i think im good
    //right(needs to be efixed)
    //equiangular (done, no need to be fixed
printf("A:\t%i\nB:\t%i\nC:\t%i\n\n", A, B, C);

    //determines if its equiangular
    if (A==60&&B==60&&C==60) {
        printf("\nthis is a equiangular triangle\n");
        whoMadeThisCode();
        exit(0);
    }
    //determines if its obtuse
    if (A>90||B>90||C>90) {
        printf("\nthis is a obtuse\n");
    }
    //acute
    if (A>90&&B>90&&C>90) {
        printf("\nthis is a acute triangle\n");
    }
    //this works because if two angles are the same, subtracting the same ones will be zero, making the resultant 0
    if ((A-B)*(B-C)*(C-A)==0) {
        printf("\nthis is a isosceles triangle\n");
    }
    //right
    if (A==90||B==90||C==90) {
    printf("\nthis is a right triangle\n");
        //need to find a way to force the code to go to back to the start instead of simply exiting, but maybe it's fine to keep, idk, ask Mr. Allan
//could be isosceles, because if one angle is 90, the other two could be the same (I.E, 45 angle)
    //can't be obtuse becasue if one angle is 90, the others can't be bigegr than 90
    //cant acute, becasue if one angle is 90, measn all angles arn't under 90, since onoe is

}
    else printf("this is just a triangle\nnothing special");
//maybe, sice in equaliteral, all side are thge same, so that maesn all sides need to be 60,
//if you devide all of them by 60, and it's 1, then its equaliateral?

    whoMadeThisCode();
}

void quadMenu() {
    int Qangle1, Qangle2, Qangle3, Qangle4;
    printf("this is the quad menu");
    printf("and this is the quadrilaterals tester\n");
    printf("it will take in 4 angles (whole numbers) of a quadrilaterals\n");
    printf("\nthen determine what type of quadrilaterals it is.\n");

    printf("\n\nplease enter the first angle\n1/4\n:");
    scanf("%i", &Qangle1);
    printf("please enter angle\n2/4\n:");
    scanf("%i", &Qangle2);
    printf("please enter angle");
    printf("\n3/4\n:");
    scanf("%i", &Qangle3);
    printf("please enter angle");
    printf("\t\t(and it better be %i)", 360-(Qangle1+Qangle2+Qangle3));
    printf("4/4");
    scanf("%i", &Qangle4);
    bool isQuad;

    if (isQuad) {
        printf("This is a Qaudflingaler\n\n");
    }
    else {
        printf("this is not a Quaderialateouaouseaiufapirsoihfoihmhrcgiuh9paurgonpahs9puvfqniuh9p879-874398v4y-5 t74390875 1095=0790 3U4V=09098U04=832Y08PRFM-P9 4  UJ-[9H0PF0PHN43");
        sleep(1);
        whoMadeThisCode();
    exit(0);
    }




}
bool isQuad(int A, int B, int C, int D) {
    if (A + B + C + D == 360) {
        return true;
    }
    return false;
}
















void whoMadeThisCode() {
    sleep(1);
    printf("\n\t\tthis code was made by Harrison Grant\n");
}



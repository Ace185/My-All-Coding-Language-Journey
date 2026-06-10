#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Assembly
{
    char label[10], opc[10], op1[10], op2[10];
};

struct Intermediate
{
    int address;
    char class[3];   // IS / AD / DL
    int opcode;
    char op1[10];
    char op2[10];
};

int LC = 0;

/* Imperative Statement */
int imperativeStatement(char term[10])
{
    if(strcmp(term,"STOP")==0) return 0;
    if(strcmp(term,"ADD")==0) return 1;
    if(strcmp(term,"SUB")==0) return 2;
    if(strcmp(term,"MULT")==0) return 3;
    if(strcmp(term,"MOVER")==0) return 4;
    if(strcmp(term,"MOVEM")==0) return 5;
    if(strcmp(term,"COMP")==0) return 6;
    if(strcmp(term,"BC")==0) return 7;
    if(strcmp(term,"DIV")==0) return 8;
    if(strcmp(term,"READ")==0) return 9;
    if(strcmp(term,"PRINT")==0) return 10;
    return -1;
}

int assemblerDirective(char term[10])
{
    if(strcmp(term,"START")==0) return 1;
    if(strcmp(term,"END")==0) return 2;
    if(strcmp(term,"ORIGIN")==0) return 3;
    if(strcmp(term,"EQU")==0) return 4;
    if(strcmp(term,"LTORG")==0) return 5;
    return -1;
}

int declarationStatement(char term[10])
{
    if(strcmp(term,"DC")==0) return 1;
    if(strcmp(term,"DS")==0) return 2;
    return -1;
}

int main()
{
    int n;
    printf("Number of Lines : ");
    scanf("%d",&n);

    struct Assembly program[n];
    struct Intermediate ic[n];

    for (int i = 0; i < n; i++)
    {
        printf("\nLine %d\n",i+1);

        printf("Label : ");
        scanf("%s", program[i].label);

        printf("Opcode : ");
        scanf("%s", program[i].opc);

        printf("Operand 1 : ");
        scanf("%s", program[i].op1);

        printf("Operand 2 : ");
        scanf("%s", program[i].op2);
    }

    int icIndex = 0;

    for (int i = 0; i < n; i++)
    {
        int is = imperativeStatement(program[i].opc);
        int ad = assemblerDirective(program[i].opc);
        int dl = declarationStatement(program[i].opc);

        if(ad != -1)
        {
            ic[icIndex].address = LC;
            strcpy(ic[icIndex].class,"AD");
            ic[icIndex].opcode = ad;
            strcpy(ic[icIndex].op1, program[i].op1);
            strcpy(ic[icIndex].op2, "-");

            if(ad == 1)   // START
                LC = atoi(program[i].op1);

            icIndex++;
        }
        else if(dl != -1)
        {
            ic[icIndex].address = LC;
            strcpy(ic[icIndex].class,"DL");
            ic[icIndex].opcode = dl;
            strcpy(ic[icIndex].op1, program[i].op1);
            strcpy(ic[icIndex].op2, "-");

            if(dl == 2)   // DS
                LC += atoi(program[i].op1);
            else          // DC
                LC++;

            icIndex++;
        }
        else if(is != -1)
        {
            ic[icIndex].address = LC;
            strcpy(ic[icIndex].class,"IS");
            ic[icIndex].opcode = is;
            strcpy(ic[icIndex].op1, program[i].op1);
            strcpy(ic[icIndex].op2, program[i].op2);

            LC++;
            icIndex++;
        }
    }

    printf("\n----- Intermediate Code -----\n");
    for(int i=0;i<icIndex;i++)
    {
        printf("%d\t(%s,%02d)\t%s\t%s\n",
               ic[i].address,
               ic[i].class,
               ic[i].opcode,
               ic[i].op1,
               ic[i].op2);
    }

    return 0;
}
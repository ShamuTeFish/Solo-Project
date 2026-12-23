#include <stdlib.h>
#include <stdio.h>

//.h
#include "../coreHeaders.h"
//Functions
void DataReader(FILE * fptr,telementryData data);

int main(){
FILE * fptr;
fptr = fopen("../../../hw prep/AdjustmentTest.txt","r");
if(fptr == NULL){
    printf("Error in grabbing file.");
    return 1;
}

telementryData Data;
DataReader(fptr, Data);
//check size of a single struct (TESTING ONLY)
//printf("%zu bytes\n", sizeof(telementryData));
fclose(fptr);
}
void DataReader(FILE * fptr,telementryData data){
int c1;
char cA;
int i = 0;
int j = 0;
int typecnt = 1;
double Val = 0;
char Keyword[1024]; //If I made this index smaller this would break the removal of the first line.
if(fgets(Keyword, sizeof Keyword, fptr) != NULL){
//This should Ignore the first line as it includes junk
}
while((c1 = fgetc(fptr)) != EOF){
cA = c1;
if(cA != '\n' && cA != ','){
    Keyword[i] = cA;
    i++;
}
else{
    Keyword[i] = '\0';
    Val = strtod(Keyword,NULL);
    switch(typecnt){
        case 1 : data.degree = Val;
        break;
        case 2 : data.altitude = Val;
        break;
        case 3 : data.distance = Val;
        break;
        case 4 : data.velocity = Val;
        break;

    }
    //Old printf check (TESTING ONLY)    
    //printf("%.2f\n",Val);
    i = 0;
    typecnt++;
    if(typecnt > 4){
        if(j <= 49){
            BulkTelementry[j] = data;
            j++;
        }
        else{
            printf("Telementry Array is full.\n");
        }

        typecnt = 1;
    }
}


}
}
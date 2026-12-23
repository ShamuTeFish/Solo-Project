#ifndef coreTelementry
#define coreTelementry

typedef struct{
    float degree;
    float altitude;
    float distance;
    float velocity;
}telementryData;

//Should all be a shared copy of the telementry data.
extern telementryData BulkTelementry[50];


#endif
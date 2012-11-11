#include <stdio.h>


int main(void) {

    char line[100];
    double dist=0.0;
    int hour=0, min=0, sec=0, speed=0;
    int lasttime=0, time, lastspeed=0;

    while(fgets(line, 100, stdin)) {
        char clock[60];
        int nread = sscanf(line,"%s %d", clock, &speed);

        sscanf(clock, "%d:%d:%d", &hour, &min, &sec, &speed);
        
        time = hour*60*60 + min*60 + sec;
        
        dist += (time-lasttime)*lastspeed/3600.0; 
        if(nread==1) {
            printf("%s %.2lf km\n", clock, dist);
        }
        lasttime = time;
        lastspeed = speed;
    }

    return 0;
}

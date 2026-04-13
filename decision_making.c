/**
 * Create overheat detection system.
if(temp > 80)
 shutdown();
 */

 #include <stdio.h>
 
 float readTemperature(){
    return 85.0;
 }

 void shutdown(){
    printf("Overheat detected ! System is shutting down");
 }

 int main(){
    float temp = readTemperature();
    const float threshold = 80.0;

    if(temp > threshold){
        shutdown();
    }
    else{
        printf("System is stable. Normal condition %.2f ",temp);
    }

    return 0;
}
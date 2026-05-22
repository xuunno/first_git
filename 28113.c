#include <stdio.h>

int main(){
    int bus=0, sub =0, walk =0,a;
    scanf("%d %d %d", &walk, &bus, &sub);
    if (bus < sub) printf("Bus");
    else if (bus == sub){
        if (sub >= walk) printf("Anything");
        else if (sub < walk) printf("Bus");
    }
    // bus>sub
    else {
        if (sub >= walk) printf("Subway");
        else printf("Bus");
    }
    return 0;
}
//재밋는문제
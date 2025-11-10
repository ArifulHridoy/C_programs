#include<stdio.h>
#include<math.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int i,n;
        scanf("%d",&n);
        for(i=1;; i++)
        {
            if(i%3==0 || i%10==3) continue;
            else
            {
                n--;
            }
            if(n==0) printf("%d\n",i);
        }

    }
    return 0;
}

#include <stdio.h>
int main(void) {
    int n;
    int r = 1;
    int c = 1;

    int max_val = -1;
    // scanf("%d", &n);
    for (int i = 1; i <= 9; i++) {
        for (int j = 1; j <= 9; j++) {
        // 이거 한줄 씩 입력받고 한줄 씩 비교하는 건가 ?
            scanf("%d", &n);
            
            if (n > max_val) {
                max_val = n;
                r = i;
                c = j;
            }
            else if (n == max_val) {
                continue;
            }
        }
    }

    printf("%d\n", max_val);
    printf("%d %d\n", r, c);

    return 0;
}

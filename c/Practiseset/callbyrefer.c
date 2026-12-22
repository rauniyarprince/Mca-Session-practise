#include <stdio.h>

void reference(int *a, int *b) {
int temp;

```
temp = *a;
*a = *b;
*b = temp;

printf("Inside function: a = %d, b = %d\n", *a, *b);
```

}

int main() {
int m = 10;
int n = 20;

```
printf("Before swap: m = %d, n = %d\n", m, n);

reference(&m, &n);

printf("After swap: m = %d, n = %d\n", m, n);

return 0;
```

}

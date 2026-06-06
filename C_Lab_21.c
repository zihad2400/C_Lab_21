// Roll: 5103
// Name: MD MY ZIHAD
// Lab No: 21
// Experiment Name: Swapping Two Variable Values Using Pointers

#include <stdio.h> // Input ও Output function ব্যবহারের জন্য

// Pointer ব্যবহার করে Swap করার Function
void swap(int *x, int *y)
{
    int temp;

    // x যে address কে point করছে তার value temp এ রাখা হচ্ছে
    temp = *x;

    // y এর value x এ রাখা হচ্ছে
    *x = *y;

    // temp এর value y এ রাখা হচ্ছে
    *y = temp;
}

int main()
{
    // দুটি integer variable
    int a = 10, b = 20;

    // Swap এর আগে value print
    printf("Before swap: a = %d, b = %d\n", a, b);

    // a এবং b এর address Function এ পাঠানো হচ্ছে
    swap(&a, &b);

    // Swap এর পরে value print
    printf("After swap: a = %d, b = %d\n", a, b);

    // Program সফলভাবে শেষ হয়েছে
    return 0;
}
#include <stdio.h>

#define MAX_SIZE 20

const double kPi = 3.141592653589;

double CelsiusToFahrenheit(double temperature) {
    double ans = temperature * 9 / 5 + 32;
    return ans;
}

double Power(double base, int exponent) {
    double power = base;
    double cnt = 1;
    while (cnt < exponent) {
        power = power * base;
        cnt++;
    }
    return power;
}

unsigned int Factorial(unsigned int number) {
    if (number == 0) {
        return 0;
    }
    int cnt = 2;
    int ans = 1;
    while (cnt <= number) {
        ans = ans * cnt;
        cnt++;
    }
    return ans;
};

double Sin(double x) {
    double ans = x - (Power(x, 3) / 6) + (Power(x, 5) / 120) - (Power(x, 7) / 5040) + (Power(x, 9) / 362880) - (Power(x, 11) / 6227020800);
    return ans;
}


void CreateStudentFileEz(void);
void GenerateHelloC(void);
void FindMaxOfThree(void);
void SaveArrayToFile(int* arr, int size, const char* file_name);
void LoadArrayFromFile(int* arr, int max_size, int* out_size, const char* file_name);
void ProcessArrayVariant19(void);

void ReplaceTabsWithPercent(void);
void MakeLatinUppercase(void);
void AddHashForLatinLines(void);
void ReplacePunctuationVariant19(void);
void CountSemicolonsPrefix(void);

void CreateSimpleHtml(void);
void CreateCategorizedHtmlVariant19(void);

static void MaxOfTwo(long long first_num, long long second_num) { //2.1.1
    if (first_num > second_num) {
        printf("%lld большее число\n%lld меньшее число\n\n", first_num, second_num);
    } else if (first_num < second_num) {
        printf("%lld большее число\n%lld меньшее число\n\n", second_num, first_num);
    } else {
        printf("Числа равны\n\n");
    }
}

static void MaxOfThree(long long first_num,           //2.1.2
                       long long second_num,
                       long long third_num) {
    if (first_num >= second_num && first_num >= third_num) {
        printf("%lld наибольшее\n\n",first_num);
    } else if (second_num >= first_num && second_num >= third_num) {
        printf("%lld наибольшее\n\n", second_num);
    } else {
        printf("%lld наибольшее\n\n", third_num);
    }
}

static void WarmCold(int temperature) {             //2.1.3
    if (temperature < 18) {
        printf("холодно\n\n");
    } else if (temperature < 22) {
        printf("прохладно\n\n");
    } else if (temperature < 26) {
        printf("тепло\n\n");
    } else {
        printf("жарко\n\n");
    }
}

static void MaxOfFive(long long first_num,           //2.1.4
                      long long second_num,
                      long long third_num,
                      long long fouth_num,
                      long long fifth_num) {
    long long temp1, temp2;
    if (first_num >= second_num) {
        temp1 = first_num;
    } else {
        temp1 = second_num;
    }

    if (third_num >= fouth_num) {
        temp2 = third_num;
    } else {
        temp2 = fouth_num;
    }

    if (temp1 >= temp2 && temp1 >= fifth_num) {
        printf("%lld наибольшее\n\n", temp1);
    } else if (temp2 >= temp1 && temp2 >= fifth_num) {
        printf("%lld наибольшее\n\n", temp2);
    } else {
        printf("%lld наибольшее\n\n", fifth_num);
    }
}


int main(void) {
    // ---- 8.1 ----
    CreateStudentFileEz();          // 8.1.1  (файл о студенте)
    GenerateHelloC();               // 8.1.1* (генерация hello.c)
    FindMaxOfThree();               // 8.1.2  (максимум из трёх)

    int demo_arr[MAX_SIZE] = { 10, 15, 20, 25 }; // 8.1.3
    int demo_size = 4;
    SaveArrayToFile(demo_arr, demo_size, "array_state19_saved.txt");

    int loaded_arr[MAX_SIZE];
    int loaded_size = 0;
    LoadArrayFromFile(loaded_arr, MAX_SIZE, &loaded_size, "array_state19.txt");

    printf("8.1.3 Loaded array (size=%d): ", loaded_size);
    for (int i = 0; i < loaded_size; ++i) printf("%d ", loaded_arr[i]);
    printf("\n");

    ProcessArrayVariant19();        //8.1.4

    // ---- 8.2 ----
    ReplaceTabsWithPercent();       // 8.2.1  (табуляции - '%')
    MakeLatinUppercase();           // 8.2.2  (латиница - верхний регистр)
    AddHashForLatinLines();         // 8.2.3* ('#' перед строками с латиницей)
    ReplacePunctuationVariant19();  // 8.2.4  (все знаки препинания заменить на '_')
    CountSemicolonsPrefix();        // 8.2.5* (счётчик ';' в начале каждой строки)

    // ---- 8.3 ----
    CreateSimpleHtml();                  // 8.3.1  (HTML)
    CreateCategorizedHtmlVariant19();    // 8.3.2  (<b> для слов ≤3 букв, <i> для слов из маленьких букв)


    long long first_num, second_num, third_num, fouth_num, fifth_num;
    
        printf("Введите два числа через пробел: ");
        scanf_s("%lld %lld", &first_num, &second_num);
        MaxOfTwo(first_num, second_num);
    
        printf("Введите три числа через пробел: ");
        scanf_s("%lld %lld %lld", &first_num, &second_num, &third_num);
        MaxOfThree(first_num, second_num, third_num);
    
        int temperature;
        printf("Введите температуру: ");
        scanf_s("%d", &temperature);
        WarmCold(temperature);
    
        printf("Введите температуру: ");
        scanf_s("%d", &temperature);
        WarmCold(temperature);
    
        printf("Введите температуру: ");
        scanf_s("%d", &temperature);
        WarmCold(temperature);
    
        printf("Введите пять чисел через пробел: ");
        scanf_s("%lld %lld %lld %lld %lld", &first_num, &second_num, &third_num, &fouth_num, &fifth_num);
        MaxOfFive(first_num, second_num, third_num, fouth_num, fifth_num);
        return 0;


    printf("Другие изменеия");


    double temperature1 = 36;
    double temperature2 = CelsiusToFahrenheit(temperature1);
    printf("%f\n", temperature2);

    double power = Power(3, 3);
    printf("%f\n", power);

    unsigned int factorial = Factorial(4);
    printf("%u\n", factorial);

    double sin = Sin(kPi / 6);
    printf("%f\n", sin);


    return 0;
}
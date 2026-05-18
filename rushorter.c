#include <stdio.h>
#include <wchar.h>
#include <stdlib.h>
#include <locale.h>
#include <stdbool.h>

size_t output_shortened(const char *str, mbstate_t *st, size_t *size_prev) {

        size_t size_new =0;


        for (wchar_t cur; *str;) {

                size_t len = mbrtowc(&cur, str, MB_CUR_MAX, st);

                *size_prev += len;
                str += len;


                bool shortened = true;
                switch (cur) {
                        case L'у':
                                putchar('y');
                                break;
                        case L'е':
                                putchar('e');
                                break;
                        case L'х':
                                putchar('x');
                                break;
                        case L'а':
                                putchar('a');
                                break;
                        case L'р':
                                putchar('p');
                                break;
                        case L'о':
                                putchar('o');
                                break;
                        case L'с':
                                putchar('c');
                                break;




                        case L'К':
                                putchar('K');
                                break;
                        case L'Е':
                                putchar('E');
                                break;
                        case L'Н':
                                putchar('H');
                                break;
                        case L'З':
                                putchar('3');
                                break;
                        case L'Х':
                                putchar('X');
                                break;
                        case L'В':
                                putchar('B');
                                break;
                        case L'А':
                                putchar('A');
                                break;
                        case L'Р':
                                putchar('P');
                                break;
                        case L'О':
                                putchar('O');
                                break;
                        case L'С':
                                putchar('C');
                                break;
                        case L'М':
                                putchar('M');
                                break;
                        case L'Т':
                                putchar('T');
                                break;
                        default:
                                shortened = false;
                                putwchar(cur);
                                break;

                }

                if (shortened)
                        size_new++;
                else
                        size_new += len;


        }

        return size_new;

}

int main(int argc, char *argv[argc+1]) {


        setlocale(LC_ALL, "");

        mbstate_t st ={0};

        size_t size_prev =0;
        size_t size_new =0;

        for(char **el = argv + 1; *el; el++) {

                size_new += output_shortened(*el, &st, &size_prev);
                putchar(' ');

        }

        printf("\nprev size: %zu bytes\nshortened: %zu bytes\n", size_prev, size_new);

        return 0;
}

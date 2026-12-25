#include "lib_tab.h"

int main(void)
{

    int16_t *tab;
    const char *original_path;
    const char *sorted_path;
    size_t nb, start_time, end_time, duration;

    original_path = "tabs/tab.txt";
    sorted_path = "tabs/sorted_tab.txt";

    tab = initialiser(&nb);
    txt_writing(nb, tab, original_path);
    start_time = clock();
    trierTableau(nb, tab);
    end_time = clock();
    duration = (end_time - start_time) / CLOCKS_PER_SEC;
    txt_writing(nb, tab, sorted_path);

    printf("Temps mis pour trier le tableau : %lld secondes", duration);
    free(tab);

    return 0;
}



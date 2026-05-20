#include <stdio.h>
#include "mycalc.h"

int main(int argc, char* argv[])  {
    char* fname = "laba1.bin";
    if (argc > 1) {
        fname = argv[1];
    }
    FILE* fin = fopen(fname, "rb");
    FILE* fout = fopen("stats.txt", "w");

    Node* head = NULL;
    TreeNode* tree = NULL;
    record_t buf;
    int count = 0;
    int t_end = 0;

    while (fread(&buf, sizeof(record_t), 1, fin) == 1) {
        list_append(&head, buf);
        int h = (int)(buf.alt_m);
        tree = tree_append(tree, h);
        t_end = buf.timestamp_ms;
        count++;
    }
    fclose(fin);


    TreeNode* cur = tree;
    while (cur->left != NULL) cur = cur->left;
    float min_alt = cur->data;

    cur = tree;
    while (cur->right != NULL) cur = cur->right;
    float max_alt = cur->data;

    float dur = t_end / 1000.0;

    printf("Points: %d\n", count);
    printf("Duration: %f s\n", dur);
    printf("Max height: %f m\n", max_alt );
    printf("Min height: %f m\n", min_alt );

    fprintf(fout, "Points: %d\n", count);
    fprintf(fout, "Duration: %f s\n", dur);
    fprintf(fout, "Max height: %f m\n", max_alt );
    fprintf(fout, "Min height: %f m\n", min_alt );
    fclose(fout);

    return 0;
}

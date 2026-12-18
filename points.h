#ifndef POINTS_H
#define POINTS_H
#include <stdio.h>
#include <stdlib.h>
#define CSV_FORMAT "%lf, %lf, %lf"

typedef struct node {
  double x, y, point_class;
  struct node *next;
} Node_t;
typedef Node_t *List;

/*
 * function that returns the head of
 * the list of points contained in /inputs/points.csv
 */
static inline List upload_points(const char *file_name) {
    FILE *f;
    Node_t *h, *t, *last, tmp; /* tmp not a pointer: takes the value of the current line in the file and it's assigned to the new node */
    h = NULL;
    t = NULL;
    last = NULL;

    f = fopen(file_name, "r");
    if(f == NULL) return NULL;
    while(fscanf(f, CSV_FORMAT, &tmp.x, &tmp.y, &tmp.point_class) == 3) {
        last = (Node_t*)malloc(sizeof(Node_t)); /* we allocate the new last node */

        /* if the malloc goes as planned we read the current row (in tmp) */
        if(last != NULL) {
            *last = tmp; /* we assign the payload of the readed line of the file */
            last->next = NULL; /* next node currently does not exists  */

            /* if there is no head setted we set it (and tail) to the last node */
            if(h == NULL) {
                h = last;
                t = last;
            }
            else {
                t->next = last; /* next one is gonna be after the current tail */
                t = last; /* tail is the last element right now */
            }
        }
    }
    fclose(f);
    return h;
}

static inline void free_list(List h) {
    Node_t *tmp;
    while(h != NULL) {
        tmp = h;
        h = h->next;
        free(tmp);
    }
    return;
}
#endif

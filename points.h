#ifndef POINTS_H
#define POINTS_H

typedef struct node {
  double x, y, point_class;
  struct node *next;
} Node_t;
typedef Node_t *List;

List upload_points(const char *file_name);
void free_list(List l);
#endif

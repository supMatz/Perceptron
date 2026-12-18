#ifndef NEURON_H
#define NEURON_H
#include "points.h"

typedef struct {
    double w1, w2, bias;
} *Neuron_t;

int predict(const Neuron_t n, List l, int x1, int x2);
int train_epoch(Neuron_t n, List l, int age);
int train(Neuron_t n, List l, int age, int history[], int max);
int save_model(const char *name, const Neuron_t n);
int load_model(const char *name, Neuron_t n);

#endif

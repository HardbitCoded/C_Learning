#ifndef STATS_H
#define STATS_H

/* Statistics over an array of n ints (n >= 1). */
int    stats_min(const int values[], int n);
int    stats_max(const int values[], int n);
double stats_mean(const int values[], int n);
/* Median: sort a COPY of the values; middle value, or the mean of the two
   middle values when n is even. Must not change the caller's array. */
double stats_median(const int values[], int n);

#endif

#include "push_swap.h"

void ft_adaptive(t_list **heada, t_list **headb, int *ops)
{
    float disorder;

    disorder = compute_disorder(*heada);
    // printf("disorder %f\n", disorder);
    if(disorder < 0.2)
        simple_sort(heada, headb, ops);
    else if (disorder >= 0.2 && disorder < 0.5)
        medium_sort(heada, headb, ops);
    else
        complex_sort(heada, headb, ops);
}

void ft_sorting(t_list **heada, t_list **headb, t_mode flags, int *ops)
{
    if (flags == adaptive || flags == noflag)
        ft_adaptive(heada, headb, ops);
    else if (flags == simple)
        simple_sort(heada, headb, ops);
    else if (flags == medium)
        medium_sort(heada, headb, ops);
    else
        complex_sort(heada, headb, ops);
}
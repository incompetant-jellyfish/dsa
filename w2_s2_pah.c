#include<stdio.h>
struct Book{
    int id,pages;
    char title[51],author[51];
    float price;
    struct Book *ref;
};
int totalPages(struct Book *b){
    return b->pages + b->ref->pages;
}
float totalPrice(struct Book *b){
    return b->price + b->ref->price;


}
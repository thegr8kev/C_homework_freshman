#include <stdio.h>
#include <string.h>

struct Hero
{
    char HeroName[20];
    double life;
    double magic;
    double attack;
    double defense;
};

void initHero(struct Hero *h)
{
    strcpy((*h).HeroName, "Default Hero");
    (*h).life = 100.0;
    (*h).magic = 50.0;
    (*h).attack = 20.0;
    (*h).defense = 10.0;
}

int main(){
    struct Hero h;
    initHero(&h);
    printf("%s, %lf, %lf, %lf", h.HeroName, h.life, h.magic, h.attack);
    return 0;
}
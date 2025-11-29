#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Hamburger {
  char *patty;
  char *lettuce;
  char *cheese;
  char *buns;
  char *mayo;
  char *tomato;
};

void print_burger(struct Hamburger burger) {
  puts("START BURGER");
  printf("\tBun:      %s\n", burger.buns);
  printf("\tTomato:   %s\n", burger.tomato);
  printf("\tLettuce:  %s\n", burger.lettuce);
  printf("\tCheese:   %s\n", burger.cheese);
  printf("\tPatty:    %s\n", burger.patty);
  printf("\tMayo:     %s\n", burger.mayo);
  printf("\tBun:      %s\n", burger.buns);
  puts("END BURGER");
}

char get_first_non_newline_char() {
  char c = 0;
  while ((c = getchar()) == '\n') {
  }
  return c;
}

int main() {
  printf("WELCOME TO BURGER BUILDER 9000. WOULD YOU LIKE TO BEGIN? [y/n]\n");
  char c = get_first_non_newline_char();

  if (c != 'y') {
    printf("You didn't deserve a burger anyway\n");
    exit(1);
  }
  int burger_build_count = 1;
restart:
  c = 0;
  int cont = 0;
  struct Hamburger burger;

  char patty[32], lettuce[32], cheese[32], buns[32], mayo[32], tomato[32];

  get_first_non_newline_char();

  printf("What kind of meat?\n");
  fgets(patty, sizeof(patty), stdin);
  patty[strcspn(patty, "\n")] = 0;

  printf("And lettuce?\n");
  fgets(lettuce, sizeof(lettuce), stdin);
  lettuce[strcspn(lettuce, "\n")] = 0;

  printf("And how about Cheese?\n");
  fgets(cheese, sizeof(cheese), stdin);
  cheese[strcspn(cheese, "\n")] = 0;

  printf("What kind of bun?\n");
  fgets(buns, sizeof(buns), stdin);
  buns[strcspn(buns, "\n")] = 0;

  printf("Do you want Mayo?\n");
  fgets(mayo, sizeof(mayo), stdin);
  mayo[strcspn(mayo, "\n")] = 0;

  printf("Any Tomato?\n");
  fgets(tomato, sizeof(tomato), stdin);
  tomato[strcspn(tomato, "\n")] = 0;

  burger.patty = patty;
  burger.lettuce = lettuce;
  burger.cheese = cheese;
  burger.buns = buns;
  burger.mayo = mayo;
  burger.tomato = tomato;

  print_burger(burger);
  printf("This is your burger. Are you ready to continue? or do you want to "
         "restart? [y/n]");
  c = get_first_non_newline_char();

  if (c != 'y')
    goto restart;

  printf("\n-------------------------\nGreat work, you are a natural... would "
         "you like to see your burger? "
         "[y/n]\n-------------------------\n");

  c = getchar();

  if (c == 'y') {
    puts("\nHere is your burger:");
    printf("  ____\n");
    printf(" /____\\\n");
    printf(" {_=_;}\n");
    printf(" '────'\n");
  }

  printf("Press enter to continue to the next level of burger building....\n");
  c = getchar();

  printf("Would you like to enter PHASE %d?? (Warning, there is NO turning "
         "back past this point) [y/n]\n",
         ++burger_build_count);
  c = getchar();

  if (c != 'y') {
    printf("Fine, you clearly aren't ready for what that entails.......\n");
    printf("HIGH SCORE: %d Burgers Built!\n", burger_build_count - 1);
  } else {
    goto restart;
  }
}

##
## EPITECH PROJECT, 2020
## Makefile
## File description:
## Genreic Makefile
##

CC = gcc

EXEC = my_runner

SRC = $(wildcard src/*.c)

OBJ = $(SRC:.c=.o)

CCFLAGS = -Wall -Wextra

LDFLAGS = -L./lib/my -lmy

CCFLAGSDEBUG = -g

IFLAGS = -I ./include

LDFLAGS_CSFML = -lcsfml-graphics -lcsfml-window -lcsfml-system -lcsfml-audio

all : $(EXEC)

$(EXEC) : $(OBJ)
	$(MAKE) -C lib/my/ all
	$(CC) -o $@ $(OBJ) $(CCFLAGS) $(LDFLAGS) $(LDFLAGS_CSFML)

clean :
	rm -rf $(OBJ)

fclean : clean
	rm -rf $(EXEC)
	$(MAKE) -C lib/my/ fclean

debug :
	$(CC) -o $(EXEC) $(SRC) $(CCFLAGSDEBUG) $(LDFLAGS) $(LDFLAGS_CSFML) $(CCFLAGS)

re : fclean all

NAME = matrix
CC = c++
CC_FLGS = -Wall -Wextra -Werror -std=c++11

OBJ_PATH = ./obj/
INC_PATH = ./includes/
SRC_PATH = ex00 ex01 ex02 ex03 ex04 ex05 ex06 ex07 ex08 ex09 ex10 ex11 ex12 ex13 ex14 ex15

SRC_NAME = main.cpp 
OBJ_NAME = $(SRC_NAME:.cpp=.o)

SRC = ex%/$(SRC_NAME)
OBJ = $(addprefix $(OBJ_PATH), $(OBJ_NAME))
INC = $(addprefix -I, $(INC_PATH))


all:
	@echo "ex: make ex00 | make ex01 | ... | make 15 "

$(SRC_PATH): ex%: $(SRC)
	$(CC) $(CC_FLGS) $(INC) $< -o $(NAME)

$(OBJ_PATH)%.o: $(SRC_PATH)%.cpp
	mkdir -p $(OBJ_PATH)
	$(CC) $(CC_FLGS) $(INC) -o $@ -c $<

clean:
	rm -f $(OBJ)
	rm -rf $(OBJ_PATH)
fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re $(SRC_PATH) 
cc = cc
CFLAGS = -Wall -Wextra -Werror -I ./inc

NAME = server
NAME_C = client
NAME_SB = server_bonus
NAME_CB = client_bonus

SRC_PATH = src/

SRC = client.c server.c
SRCS = $(addprefix $(SRC_PATH), $(SRC))
OBJ = $(SRCS:.c=.o)

B_SRC = client_bonus.c server_bonus.c
B_SRCS = $(addprefix $(SRC_PATH), $(B_SRC))
B_OBJ = $(B_SRCS:.c=.o)

LIBFT = ./libft/libft.a
PRINTF = ./ft_printf/ft_printf.a

RM = rm -rf

all: $(NAME) $(NAME_C) $(NAME_SB) $(NAME_CB)

bonus: $(NAME_SB) $(NAME_CB)

$(NAME): $(SRC_PATH)server.o
	@$(MAKE) -C ./libft
	@$(MAKE) -C ./ft_printf
	@$(CC) -o $@ $< $(LIBFT) $(PRINTF)

$(NAME_C): $(SRC_PATH)client.o
	@$(MAKE) -C ./libft
	@$(MAKE) -C ./ft_printf
	@$(CC) -o $@ $< $(LIBFT) $(PRINTF)

$(NAME_SB): $(SRC_PATH)server_bonus.o
	@$(MAKE) -C ./libft
	@$(MAKE) -C ./ft_printf
	@$(CC) -o $@ $< $(LIBFT) $(PRINTF)

$(NAME_CB): $(SRC_PATH)client_bonus.o
	@$(MAKE) -C ./libft
	@$(MAKE) -C ./ft_printf
	@$(CC) -o $@ $< $(LIBFT) $(PRINTF)

$(SRC_PATH)%.o: $(SRC_PATH)%.c
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ) $(B_OBJ)
	make -C libft clean
	make -C ft_printf clean

fclean: clean
	$(RM) $(NAME) $(NAME_C) $(NAME_SB) $(NAME_CB) $(LIBFT) $(PRINTF)

re: fclean all

.PHONY: all clean fclean re bonus

NAME        := ft_ping
CC          := gcc
CFLAGS      := -Wall -Wextra -Werror
INCLUDES    := -Iinclude

SRCDIR      := src
OBJDIR      := obj

SRCS        := $(SRCDIR)/main.c \
	       $(SRCDIR)/ping.c \
	       $(SRCDIR)/args.c
OBJS        := $(SRCS:$(SRCDIR)/%.c=$(OBJDIR)/%.o)
DEPS        := $(OBJS:.o=.d)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

$(OBJDIR)/%.o: $(SRCDIR)/%.c | $(OBJDIR)
	$(CC) $(CFLAGS) $(INCLUDES) -MMD -MP -c $< -o $@

$(OBJDIR):
	mkdir -p $(OBJDIR)

-include $(DEPS)

clean:
	rm -rf $(OBJDIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: dstreck <dstreck@student.42heilbronn.de>   +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/26 18:15:13 by dstreck           #+#    #+#              #
#    Updated: 2026/01/14 16:21:11 by dstreck          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


#----------------------------------COMPILER------------------------------------#
NAME		:=	push_swap
CC			:=	cc
C_FLAGS		:=	-Wall -Werror -Wextra -g

INCL_DIR	:=	incl
SRCS_DIR	:=	srcs
OBJS_DIR	:=	objs

UNAME_S		:=	$(shell uname -s)
#------------------------------------LIBFT-------------------------------------#
LIBFT_DIR	:=	$(INCL_DIR)/LibFT

LIBFT_LIB	:=	$(INCL_DIR)/LibFT/libft.a
#------------------------OBJECT DEPENDENCY COMPILATION-------------------------#
SRCS		=	$(SRCS_DIR)/error_handling.c\
				$(SRCS_DIR)/main.c\
				$(SRCS_DIR)/parsing.c\
				$(SRCS_DIR)/reverse_ops.c\
				$(SRCS_DIR)/single_double_ops.c\
				$(SRCS_DIR)/sort_over_five.c\
				$(SRCS_DIR)/sort_up_to_five.c\
				$(SRCS_DIR)/utils.c

OBJS		:=	$(SRCS:$(SRCS_DIR)/%.c=$(OBJS_DIR)/%.o)
#---------------------------------COMPILATION----------------------------------#
all:		$(NAME)

$(LIBFT_LIB):
	@printf "$(YELLOW)Compiling LibFT...$(WHITE)\n"
	@$(MAKE) -C $(LIBFT_DIR)
	@printf "$(GREEN)LibFT has been compiled.$(WHITE)\n"

$(OBJS_DIR)/%.o:	$(SRCS_DIR)/%.c|	$(OBJS_DIR)
	@printf "$(YELLOW)Compiling $<...$(WHITE)\n"
	@$(CC) $(C_FLAGS) -I $(INCL_DIR) -c $< -o $@
	@printf "$(GREEN)$< has been successfully compiled.$(WHITE)\n"

$(OBJS_DIR):
	@mkdir -p $(OBJS_DIR)

$(NAME):	$(OBJS) $(LIBFT_LIB)
	@printf "$(YELLOW)Compiling $(NAME)...$(WHITE)\n"
	$(CC) $(OBJS) $(CFLAGS) $(LIBFT_LIB) -o $(NAME) 
	@printf "$(GREEN) $(NAME) has been built successfully!$(WHITE)\n"

clean:
	@make -C $(LIBFT_DIR) clean
	@rm -rf $(OBJS_DIR)
	@printf "$(GREEN)All LibFT and Push_Swap .o files haven been removed!$(WHITE)\n"

fclean:		clean
	@rm -rf $(NAME)
	@make -C $(LIBFT_DIR) fclean
	@printf "$(GREEN)All compiled files have been successfully removed!$(WHITE)\n"

re:			fclean all
#-----------------------------------IGNORE-------------------------------------#
.PHONY:		all clean fclean re

asan:
	@printf "Compiling with AddressSanitizer...\n"
	$(CC) $(C_FLAGS) -fsanitize=address -I $(INCL_DIR) $(SRCS) $(LIBFT_LIB) -o $(NAME)_asan
	@printf "Built $(NAME)_asan\n"

WHITE	=	\033[0m
GREEN	=	\033[32;01m
YELLOW	=	\033[33;01m
RED		=	\033[31;01m
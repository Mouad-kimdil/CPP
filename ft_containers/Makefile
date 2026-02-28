# ft_containers root Makefile
# Targets: list, vector, stack, queue, all, clean, fclean, re, test

.PHONY: all list vector stack queue clean fclean re test

all: list vector stack queue

list:
	$(MAKE) -C list

vector:
	$(MAKE) -C vector

stack:
	$(MAKE) -C stack

queue:
	$(MAKE) -C queue

clean:
	$(MAKE) -C list clean
	$(MAKE) -C vector clean
	$(MAKE) -C stack clean
	$(MAKE) -C queue clean

fclean:
	$(MAKE) -C list fclean
	$(MAKE) -C vector fclean
	$(MAKE) -C stack fclean
	$(MAKE) -C queue fclean

re: fclean all

test: all
	@echo "=== Testing list ==="
	$(MAKE) -C list test
	@echo "\n=== Testing vector ==="
	$(MAKE) -C vector test
	@echo "\n=== Testing stack ==="
	$(MAKE) -C stack test
	@echo "\n=== Testing queue ==="
	$(MAKE) -C queue test

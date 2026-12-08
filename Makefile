TP1_DIR := TP1 - Pokemon Trading Card Game
TP2_DIR := TP2 - Les séries temporelles

.PHONY: all run clean fclean re tp1 tp2 run-tp1 run-tp2

all: tp1
# all: tp1 tp2

tp1:
	$(MAKE) -C "$(TP1_DIR)"

tp2:
	$(MAKE) -C "$(TP2_DIR)"

run: run-tp1
# run: run-tp1 run-tp2

run-tp1:
	$(MAKE) -C "$(TP1_DIR)" run

run-tp2:
	$(MAKE) -C "$(TP2_DIR)" run

clean:
	@$(MAKE) -C "$(TP1_DIR)" clean
#	$(MAKE) -C "$(TP2_DIR)" clean

fclean:
	@$(MAKE) -C "$(TP1_DIR)" fclean
#	$(MAKE) -C "$(TP2_DIR)" fclean

re: fclean all

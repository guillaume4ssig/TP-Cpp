TP1_DIR := TP1 - Pokemon Trading Card Game
TP2_DIR := TP2 - Les séries temporelles
TP3_DIR := TP Test

.PHONY: all run clean fclean re tp1 tp2 tp3 run-tp1 run-tp2 run-tp3

all: tp1 tp2 tp3

tp1:
	$(MAKE) -C "$(TP1_DIR)"

tp2:
	$(MAKE) -C "$(TP2_DIR)"

tp3:
	$(MAKE) -C "$(TP3_DIR)"

run: run-tp1 run-tp2 run-tp3

run-tp1:
	$(MAKE) -C "$(TP1_DIR)" run

run-tp2:
	$(MAKE) -C "$(TP2_DIR)" run

run-tp3:
	$(MAKE) -C "$(TP3_DIR)" run

clean:
	@$(MAKE) -C "$(TP1_DIR)" clean
	$(MAKE) -C "$(TP2_DIR)" clean
	$(MAKE) -C "$(TP3_DIR)" clean

fclean:
	@$(MAKE) -C "$(TP1_DIR)" fclean
	$(MAKE) -C "$(TP2_DIR)" fclean
	$(MAKE) -C "$(TP3_DIR)" fclean

re: fclean all

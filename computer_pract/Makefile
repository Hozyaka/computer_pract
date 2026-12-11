# Переменные компилятора

CC = gcc
CFLAGS = -c -Wall
LDFLAGS =


# Фиктивные цели

.PHONY: all clean pr1 pr2 pr3

# Цель по умолчанию - собрать все работы
all: pr1 pr2 pr3


# ПРАКТИЧЕСКАЯ РАБОТА 1 (Pr_1)

# Задание 1: practice_1.c + arrio.c + arr_processing.c
PR1_TASK1_SRC = Pr_1/practice_1.c Pr_1/arrio.c Pr_1/arr_processing.c
PR1_TASK1_OBJ = $(PR1_TASK1_SRC:.c=.o)
PR1_TASK1_EXE = Pr_1/practice_1.exe

# Задание 2: practice_2.c + arrio.c + arr_processing.c
PR1_TASK2_SRC = Pr_1/practice_2.c Pr_1/arrio.c Pr_1/arr_processing.c
PR1_TASK2_OBJ = $(PR1_TASK2_SRC:.c=.o)
PR1_TASK2_EXE = Pr_1/practice_2.exe

# Задание 3: practice_3.c + arrio.c + arr_processing.c
PR1_TASK3_SRC = Pr_1/practice_3.c Pr_1/arrio.c Pr_1/arr_processing.c
PR1_TASK3_OBJ = $(PR1_TASK3_SRC:.c=.o)
PR1_TASK3_EXE = Pr_1/practice_3.exe

pr1: $(PR1_TASK1_EXE) $(PR1_TASK2_EXE) $(PR1_TASK3_EXE)

# Правила компиляции для Pr_1
Pr_1/%.o: Pr_1/%.c
	$(CC) $(CFLAGS) $< -o $@

$(PR1_TASK1_EXE): $(PR1_TASK1_OBJ)
	$(CC) $(LDFLAGS) $(PR1_TASK1_OBJ) -o $@

$(PR1_TASK2_EXE): $(PR1_TASK2_OBJ)
	$(CC) $(LDFLAGS) $(PR1_TASK2_OBJ) -o $@

$(PR1_TASK3_EXE): $(PR1_TASK3_OBJ)
	$(CC) $(LDFLAGS) $(PR1_TASK3_OBJ) -o $@


# ПРАКТИЧЕСКАЯ РАБОТА 2 (Pr_2)

# Задание 1: task1.c + str_lib.c
PR2_TASK1_SRC = Pr_2/task1.c Pr_2/str_lib.c
PR2_TASK1_OBJ = $(PR2_TASK1_SRC:.c=.o)
PR2_TASK1_EXE = Pr_2/task1.exe

# Задание 2: task2.c + str_lib.c
PR2_TASK2_SRC = Pr_2/task2.c Pr_2/str_lib.c
PR2_TASK2_OBJ = $(PR2_TASK2_SRC:.c=.o)
PR2_TASK2_EXE = Pr_2/task2.exe

# Задание 3: task3.c + str_lib.c
PR2_TASK3_SRC = Pr_2/task3.c Pr_2/str_lib.c
PR2_TASK3_OBJ = $(PR2_TASK3_SRC:.c=.o)
PR2_TASK3_EXE = Pr_2/task3.exe

pr2: $(PR2_TASK1_EXE) $(PR2_TASK2_EXE) $(PR2_TASK3_EXE)

# Правила компиляции для Pr_2
Pr_2/%.o: Pr_2/%.c
	$(CC) $(CFLAGS) $< -o $@

$(PR2_TASK1_EXE): $(PR2_TASK1_OBJ)
	$(CC) $(LDFLAGS) $(PR2_TASK1_OBJ) -o $@

$(PR2_TASK2_EXE): $(PR2_TASK2_OBJ)
	$(CC) $(LDFLAGS) $(PR2_TASK2_OBJ) -o $@

$(PR2_TASK3_EXE): $(PR2_TASK3_OBJ)
	$(CC) $(LDFLAGS) $(PR2_TASK3_OBJ) -o $@


# ПРАКТИЧЕСКАЯ РАБОТА 3 (Pr_3)

# Флаги для создания DLL
DLL_CFLAGS = -c -Wall -fPIC
DLL_LDFLAGS = -shared

# Компиляция исходников в объектные файлы 
Pr_3/array_lib.o: Pr_3/array_lib.c Pr_3/array_lib.h
	$(CC) $(DLL_CFLAGS) $< -o $@

Pr_3/matrix_lib.o: Pr_3/matrix_lib.c Pr_3/matrix_lib.h
	$(CC) $(DLL_CFLAGS) $< -o $@

Pr_3/load.o: Pr_3/load.c Pr_3/load.h
	$(CC) $(DLL_CFLAGS) $< -o $@

Pr_3/main.o: Pr_3/main.c Pr_3/load.h
	$(CC) $(CFLAGS) $< -o $@

# Сборка DLL из объектных файлов 
Pr_3/array_lib.dll: Pr_3/array_lib.o
	$(CC) $(DLL_LDFLAGS) $< -o $@

Pr_3/matrix_lib.dll: Pr_3/matrix_lib.o
	$(CC) $(DLL_LDFLAGS) $< -o $@

Pr_3/load.dll: Pr_3/load.o
	$(CC) $(DLL_LDFLAGS) $< -o $@

# Сборка main.exe 
PR3_EXE = Pr_3/main.exe
pr3: $(PR3_EXE)

$(PR3_EXE): Pr_3/main.o Pr_3/load.dll
	$(CC) $(LDFLAGS) Pr_3/main.o -LPr_3 -lload -o $@


# ОЧИСТКА ПРОЕКТА

clean:
	del /S /Q Pr_1\*.o Pr_1\*.exe 2>nul
	del /S /Q Pr_2\*.o Pr_2\*.exe 2>nul
	del /S /Q Pr_3\*.o Pr_3\*.exe 2>nul
	@echo Cleanup complete.

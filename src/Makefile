# Настройки компилятора и флагов
CC := cc
CFLAGS := -Wall -Werror -Wextra -fsanitize=address

# Входной файл и итоговый исполняемый файл
SOURCE_FILE := ./string/string.c
TARGET_EXECUTABLE := string_app

# Основная цель
all: $(TARGET_EXECUTABLE)

# Правила сборки
$(TARGET_EXECUTABLE): $(SOURCE_FILE)
	$(CC) $(CFLAGS) $^ -o $@

# Очистка проекта
clean:
	rm -f $(TARGET_EXECUTABLE)

re: clean all
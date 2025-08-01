#include "main.h"

int selectionmenu(int n, const char* strings[]) {

	HANDLE consolehandle = GetStdHandle(STD_OUTPUT_HANDLE);

	CONSOLE_SCREEN_BUFFER_INFO consoleInfo;
	WORD saved_attributes;
	GetConsoleScreenBufferInfo(consolehandle, &consoleInfo);
	saved_attributes = consoleInfo.wAttributes;


	int current = 0;

	int max = n;

	while (1) {

		Draw_menu_test(current, strings, max, consolehandle, saved_attributes);

		int ch = _getch();

		if (ch == 0xE0) {

			int ch = _getch();

			switch (ch) {

			case 0x4D:

				current++;

				if (current == max)
					current = 0;

				current = checknum(max, current);

				break;

			case 0x4B:

				--current;

				current = checknum(max, current);

				if (current == max)
					current = max - 1;

				break;

			}

			continue;

		}

		if (ch == 0x0D) {

			return current;

		}


	}

}

int checknum(int maxcount, int currentcursor) {

	if (maxcount < currentcursor) {

		currentcursor = 0;

		return currentcursor;

	}

	if (currentcursor < 0) {

		currentcursor = maxcount;
		return currentcursor;

	}

	return currentcursor;


}

void Draw_menu_test(int current, const char* options[], int maxcount, HANDLE consolehandle, WORD attributesaved) {


	for (int i = 0; i < maxcount; i++) {

		if (current == i) {

			SetConsoleTextAttribute(consolehandle, BACKGROUND_BLUE | BACKGROUND_GREEN | BACKGROUND_RED | FOREGROUND_INTENSITY);

		}
		else {

			SetConsoleTextAttribute(consolehandle, attributesaved);

		}

		printf("[ %s ]", options[i]);

	}

	SetConsoleTextAttribute(consolehandle, attributesaved);

	printf("\r");
}
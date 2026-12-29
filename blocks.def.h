//Modify this file to change what commands output to your statusbar, and recompile using the make command.
static const Block blocks[] = {
	/*Icon*/	/*Command*/		/*Update Interval*/	/*Update Signal*/
	{"",		"gde-sbtemps",		5,			0},
	{"",		"gde-sbmemory",		5,			0},
	{"",		"gde-sbkernel",		0,			0},
	{"",		"gde-sbvolume",		0,			1},
	{"",		"gde-sbclock day",	3600,			0},
	{"",		"gde-sbclock time",	60,			0},
	{"",		"gde-sbinternet",	60,			0},
};



//sets delimeter between status commands. NULL character ('\0') means no delimeter.
static char delim[] = " | ";
static unsigned int delimLen = 5;

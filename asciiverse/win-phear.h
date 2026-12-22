/* Asciiverse, Windows only, included after win-compat.h: the game's own
   _beep() would clash with the one in Windows' C library (<stdlib.h>, read
   above), so the game's is renamed. */
#include <stdlib.h>
#define _beep phear_beep

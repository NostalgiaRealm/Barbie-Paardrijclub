
/* ==== __FF_MSGBANNER @ 5445dcd0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 5445dcd0-5445dd0c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_54466618 == 1) || ((DAT_54466618 == 0 && (DAT_5446661c == 1)))) {
    FUN_5445dd10(0xfc);
    if (DAT_54466d40 != (code *)0x0) {
      (*DAT_54466d40)();
    }
    FUN_5445dd10(0xff);
  }
  return;
}



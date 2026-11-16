
/* ==== __FF_MSGBANNER @ 5445e210 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 5445e210-5445e24c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_54472660 == 1) || ((DAT_54472660 == 0 && (DAT_54472664 == 1)))) {
    FUN_5445e250(0xfc);
    if (DAT_54472d80 != (code *)0x0) {
      (*DAT_54472d80)();
    }
    FUN_5445e250(0xff);
  }
  return;
}



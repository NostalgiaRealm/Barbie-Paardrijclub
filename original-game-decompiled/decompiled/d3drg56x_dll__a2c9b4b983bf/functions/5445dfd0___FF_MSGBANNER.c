
/* ==== __FF_MSGBANNER @ 5445dfd0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 5445dfd0-5445e00c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_54482620 == 1) || ((DAT_54482620 == 0 && (DAT_54482624 == 1)))) {
    FUN_5445e010(0xfc);
    if (DAT_54482d40 != (code *)0x0) {
      (*DAT_54482d40)();
    }
    FUN_5445e010(0xff);
  }
  return;
}



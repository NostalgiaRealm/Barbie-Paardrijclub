
/* ==== __FF_MSGBANNER @ 54454aa0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 54454aa0-54454adc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_5445d550 == 1) || ((DAT_5445d550 == 0 && (DAT_5445d554 == 1)))) {
    FUN_54454ae0(0xfc);
    if (DAT_5445dc70 != (code *)0x0) {
      (*DAT_5445dc70)();
    }
    FUN_54454ae0(0xff);
  }
  return;
}



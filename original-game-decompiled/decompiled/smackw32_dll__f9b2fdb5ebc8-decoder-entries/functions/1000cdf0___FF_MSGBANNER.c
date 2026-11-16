
/* ==== __FF_MSGBANNER @ 1000cdf0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 1000cdf0-1000ce2c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10015420 == 1) || ((DAT_10015420 == 0 && (DAT_10015424 == 1)))) {
    FUN_1000ce30(0xfc);
    if (DAT_10015748 != (code *)0x0) {
      (*DAT_10015748)();
    }
    FUN_1000ce30(0xff);
  }
  return;
}




/* ==== __FF_MSGBANNER @ 5445dde0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 5445dde0-5445de1c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_54467620 == 1) || ((DAT_54467620 == 0 && (DAT_54467624 == 1)))) {
    FUN_5445de20(0xfc);
    if (DAT_54467d40 != (code *)0x0) {
      (*DAT_54467d40)();
    }
    FUN_5445de20(0xff);
  }
  return;
}



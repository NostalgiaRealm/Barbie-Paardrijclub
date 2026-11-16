
/* ==== __FF_MSGBANNER @ 2bf6bc90 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 2bf6bc90-2bf6bccc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_2bf7a608 == 1) || ((DAT_2bf7a608 == 0 && (DAT_2bf7a60c == 1)))) {
    FUN_2bf6bcd0(0xfc);
    if (DAT_2bf7b298 != (code *)0x0) {
      (*DAT_2bf7b298)();
    }
    FUN_2bf6bcd0(0xff);
  }
  return;
}



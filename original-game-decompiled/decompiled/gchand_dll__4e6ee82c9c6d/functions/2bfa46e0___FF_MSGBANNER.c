
/* ==== __FF_MSGBANNER @ 2bfa46e0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 2bfa46e0-2bfa471c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_2bfb08a8 == 1) || ((DAT_2bfb08a8 == 0 && (DAT_2bfb08ac == 1)))) {
    FUN_2bfa4720(0xfc);
    if (DAT_2bfb11d0 != (code *)0x0) {
      (*DAT_2bfb11d0)();
    }
    FUN_2bfa4720(0xff);
  }
  return;
}



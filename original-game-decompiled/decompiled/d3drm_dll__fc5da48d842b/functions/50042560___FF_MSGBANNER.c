
/* ==== __FF_MSGBANNER @ 50042560 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 50042560-5004259c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_5004fcb8 == 1) || ((DAT_5004fcb8 == 0 && (DAT_5004fcbc == 1)))) {
    FUN_500425a0(0xfc);
    if (DAT_50050660 != (code *)0x0) {
      (*DAT_50050660)();
    }
    FUN_500425a0(0xff);
  }
  return;
}



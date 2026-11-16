
/* ==== __FF_MSGBANNER @ 100059d0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 100059d0-10005a0c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10008758 == 1) || ((DAT_10008758 == 0 && (DAT_1000875c == 1)))) {
    FUN_10005a10(0xfc);
    if (DAT_10008cf8 != (code *)0x0) {
      (*DAT_10008cf8)();
    }
    FUN_10005a10(0xff);
  }
  return;
}



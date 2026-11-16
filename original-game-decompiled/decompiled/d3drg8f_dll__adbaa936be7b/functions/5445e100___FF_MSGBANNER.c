
/* ==== __FF_MSGBANNER @ 5445e100 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 5445e100-5445e13c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_54472658 == 1) || ((DAT_54472658 == 0 && (DAT_5447265c == 1)))) {
    FUN_5445e140(0xfc);
    if (DAT_54472d80 != (code *)0x0) {
      (*DAT_54472d80)();
    }
    FUN_5445e140(0xff);
  }
  return;
}



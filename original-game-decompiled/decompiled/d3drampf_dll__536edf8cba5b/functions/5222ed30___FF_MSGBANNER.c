
/* ==== __FF_MSGBANNER @ 5222ed30 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 5222ed30-5222ed6c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_522367e4 == 1) || ((DAT_522367e4 == 0 && (DAT_522367e8 == 1)))) {
    FUN_5222ed70(0xfc);
    if (DAT_52236f10 != (code *)0x0) {
      (*DAT_52236f10)();
    }
    FUN_5222ed70(0xff);
  }
  return;
}



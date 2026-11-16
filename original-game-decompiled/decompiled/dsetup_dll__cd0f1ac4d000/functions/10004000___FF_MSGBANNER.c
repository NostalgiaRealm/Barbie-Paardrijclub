
/* ==== __FF_MSGBANNER @ 10004000 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10004000-1000403c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1000620c == 1) || ((DAT_1000620c == 0 && (DAT_10006210 == 1)))) {
    FUN_10004040(0xfc);
    if (DAT_100067b0 != (code *)0x0) {
      (*DAT_100067b0)();
    }
    FUN_10004040(0xff);
  }
  return;
}



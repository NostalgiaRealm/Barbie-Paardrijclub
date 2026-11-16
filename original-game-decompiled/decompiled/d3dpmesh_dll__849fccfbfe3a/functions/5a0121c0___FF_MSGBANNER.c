
/* ==== __FF_MSGBANNER @ 5a0121c0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 5a0121c0-5a0121fc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_5a01807c == 1) || ((DAT_5a01807c == 0 && (DAT_5a018080 == 1)))) {
    FUN_5a012200(0xfc);
    if (DAT_5a0187a0 != (code *)0x0) {
      (*DAT_5a0187a0)();
    }
    FUN_5a012200(0xff);
  }
  return;
}



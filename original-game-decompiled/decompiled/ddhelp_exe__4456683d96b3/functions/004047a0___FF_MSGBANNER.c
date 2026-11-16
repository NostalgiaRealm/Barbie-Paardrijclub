
/* ==== __FF_MSGBANNER @ 004047a0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 004047a0-004047dc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_00406184 == 1) || ((DAT_00406184 == 0 && (DAT_00406188 == 1)))) {
    FUN_004047e0(0xfc);
    if (DAT_00406870 != (code *)0x0) {
      (*DAT_00406870)();
    }
    FUN_004047e0(0xff);
  }
  return;
}



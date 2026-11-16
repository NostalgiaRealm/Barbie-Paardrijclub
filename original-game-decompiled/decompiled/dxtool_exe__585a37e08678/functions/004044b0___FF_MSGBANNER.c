
/* ==== __FF_MSGBANNER @ 004044b0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 004044b0-004044ec
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_00407424 == 1) || ((DAT_00407424 == 0 && (DAT_00407428 == 1)))) {
    FUN_004044f0(0xfc);
    if (DAT_00407a30 != (code *)0x0) {
      (*DAT_00407a30)();
    }
    FUN_004044f0(0xff);
  }
  return;
}



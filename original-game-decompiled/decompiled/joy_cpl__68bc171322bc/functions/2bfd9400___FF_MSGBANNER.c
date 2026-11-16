
/* ==== __FF_MSGBANNER @ 2bfd9400 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 2bfd9400-2bfd943c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_2bfe6e10 == 1) || ((DAT_2bfe6e10 == 0 && (DAT_2bfe6e14 == 1)))) {
    FUN_2bfd9440(0xfc);
    if (DAT_2bfe7738 != (code *)0x0) {
      (*DAT_2bfe7738)();
    }
    FUN_2bfd9440(0xff);
  }
  return;
}



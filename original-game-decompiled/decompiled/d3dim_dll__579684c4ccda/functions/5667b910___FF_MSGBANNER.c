
/* ==== __FF_MSGBANNER @ 5667b910 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 5667b910-5667b94c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_56684ffc == 1) || ((DAT_56684ffc == 0 && (DAT_56685000 == 1)))) {
    FUN_5667b950(0xfc);
    if (DAT_56685730 != (code *)0x0) {
      (*DAT_56685730)();
    }
    FUN_5667b950(0xff);
  }
  return;
}



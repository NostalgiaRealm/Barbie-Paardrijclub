
/* ==== __FF_MSGBANNER @ 522341b0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 522341b0-522341ec
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_5223c7b4 == 1) || ((DAT_5223c7b4 == 0 && (DAT_5223c7b8 == 1)))) {
    FUN_522341f0(0xfc);
    if (DAT_5223cee0 != (code *)0x0) {
      (*DAT_5223cee0)();
    }
    FUN_522341f0(0xff);
  }
  return;
}



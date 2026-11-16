
/* ==== __FF_MSGBANNER @ 5445e270 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 5445e270-5445e2ac
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_54468620 == 1) || ((DAT_54468620 == 0 && (DAT_54468624 == 1)))) {
    FUN_5445e2b0(0xfc);
    if (DAT_54468d40 != (code *)0x0) {
      (*DAT_54468d40)();
    }
    FUN_5445e2b0(0xff);
  }
  return;
}



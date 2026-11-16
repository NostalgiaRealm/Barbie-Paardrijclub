
/* ==== __FF_MSGBANNER @ 5445de90 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 5445de90-5445decc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_54472618 == 1) || ((DAT_54472618 == 0 && (DAT_5447261c == 1)))) {
    FUN_5445ded0(0xfc);
    if (DAT_54472d40 != (code *)0x0) {
      (*DAT_54472d40)();
    }
    FUN_5445ded0(0xff);
  }
  return;
}



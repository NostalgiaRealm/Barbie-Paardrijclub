
/* ==== __FF_MSGBANNER @ 200294b0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 200294b0-200294ec
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_2003c360 == 1) || ((DAT_2003c360 == 0 && (DAT_2003c364 == 1)))) {
    FUN_200294f0(0xfc);
    if (DAT_2003cae0 != (code *)0x0) {
      (*DAT_2003cae0)();
    }
    FUN_200294f0(0xff);
  }
  return;
}



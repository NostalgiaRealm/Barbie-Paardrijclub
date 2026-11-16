
/* ==== __FF_MSGBANNER @ 00403e20 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 00403e20-00403e5c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_004061dc == 1) || ((DAT_004061dc == 0 && (DAT_004061e0 == 1)))) {
    FUN_00403e60(0xfc);
    if (DAT_00406960 != (code *)0x0) {
      (*DAT_00406960)();
    }
    FUN_00403e60(0xff);
  }
  return;
}



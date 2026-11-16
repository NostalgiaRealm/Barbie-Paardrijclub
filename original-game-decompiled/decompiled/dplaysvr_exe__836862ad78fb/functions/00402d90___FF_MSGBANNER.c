
/* ==== __FF_MSGBANNER @ 00402d90 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 00402d90-00402dcc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_00405174 == 1) || ((DAT_00405174 == 0 && (DAT_00405178 == 1)))) {
    FUN_00402dd0(0xfc);
    if (DAT_00405790 != (code *)0x0) {
      (*DAT_00405790)();
    }
    FUN_00402dd0(0xff);
  }
  return;
}



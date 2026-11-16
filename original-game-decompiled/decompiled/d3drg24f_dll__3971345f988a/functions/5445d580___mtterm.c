
/* ==== __mtterm @ 5445d580 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 5445d580-5445d5a0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_54467800 != 0xffffffff) {
    TlsFree(DAT_54467800);
    DAT_54467800 = 0xffffffff;
  }
  return;
}



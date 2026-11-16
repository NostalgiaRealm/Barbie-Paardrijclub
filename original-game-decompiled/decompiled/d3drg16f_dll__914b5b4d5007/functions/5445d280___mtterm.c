
/* ==== __mtterm @ 5445d280 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 5445d280-5445d2a0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_54472800 != 0xffffffff) {
    TlsFree(DAT_54472800);
    DAT_54472800 = 0xffffffff;
  }
  return;
}



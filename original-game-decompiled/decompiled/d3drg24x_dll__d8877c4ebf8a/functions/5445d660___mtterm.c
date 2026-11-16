
/* ==== __mtterm @ 5445d660 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 5445d660-5445d680
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_54468800 != 0xffffffff) {
    TlsFree(DAT_54468800);
    DAT_54468800 = 0xffffffff;
  }
  return;
}



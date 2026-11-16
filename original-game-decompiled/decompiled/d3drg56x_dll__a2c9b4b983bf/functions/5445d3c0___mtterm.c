
/* ==== __mtterm @ 5445d3c0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 5445d3c0-5445d3e0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_54482800 != 0xffffffff) {
    TlsFree(DAT_54482800);
    DAT_54482800 = 0xffffffff;
  }
  return;
}



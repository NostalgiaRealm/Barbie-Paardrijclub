
/* ==== __mtterm @ 54453e90 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 54453e90-54453eb0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_5445d72c != 0xffffffff) {
    TlsFree(DAT_5445d72c);
    DAT_5445d72c = 0xffffffff;
  }
  return;
}



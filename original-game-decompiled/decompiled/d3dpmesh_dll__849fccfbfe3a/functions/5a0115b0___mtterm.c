
/* ==== __mtterm @ 5a0115b0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 5a0115b0-5a0115d0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_5a01825c != 0xffffffff) {
    TlsFree(DAT_5a01825c);
    DAT_5a01825c = 0xffffffff;
  }
  return;
}



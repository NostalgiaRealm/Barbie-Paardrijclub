
/* ==== __mtterm @ 2bfa3db0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 2bfa3db0-2bfa3dd0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_2bfb0eac != 0xffffffff) {
    TlsFree(DAT_2bfb0eac);
    DAT_2bfb0eac = 0xffffffff;
  }
  return;
}



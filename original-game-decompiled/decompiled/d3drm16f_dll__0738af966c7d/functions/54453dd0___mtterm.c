
/* ==== __mtterm @ 54453dd0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 54453dd0-54453df0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_5449b72c != 0xffffffff) {
    TlsFree(DAT_5449b72c);
    DAT_5449b72c = 0xffffffff;
  }
  return;
}




/* ==== __mtterm @ 54453d90 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 54453d90-54453db0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_5449a72c != 0xffffffff) {
    TlsFree(DAT_5449a72c);
    DAT_5449a72c = 0xffffffff;
  }
  return;
}



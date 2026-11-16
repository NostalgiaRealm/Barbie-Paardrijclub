
/* ==== __mtterm @ 5445d0c0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 5445d0c0-5445d0e0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_54466800 != 0xffffffff) {
    TlsFree(DAT_54466800);
    DAT_54466800 = 0xffffffff;
  }
  return;
}



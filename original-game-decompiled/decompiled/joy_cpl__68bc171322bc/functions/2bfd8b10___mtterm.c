
/* ==== __mtterm @ 2bfd8b10 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 2bfd8b10-2bfd8b30
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_2bfe7414 != 0xffffffff) {
    TlsFree(DAT_2bfe7414);
    DAT_2bfe7414 = 0xffffffff;
  }
  return;
}




/* ==== __mtterm @ 5667ad00 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 5667ad00-5667ad20
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_566851ec != 0xffffffff) {
    TlsFree(DAT_566851ec);
    DAT_566851ec = 0xffffffff;
  }
  return;
}



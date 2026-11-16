
/* ==== __mtterm @ 5222e120 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 5222e120-5222e140
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_522369cc != 0xffffffff) {
    TlsFree(DAT_522369cc);
    DAT_522369cc = 0xffffffff;
  }
  return;
}



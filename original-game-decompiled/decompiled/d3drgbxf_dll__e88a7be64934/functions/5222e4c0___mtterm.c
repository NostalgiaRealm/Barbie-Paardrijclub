
/* ==== __mtterm @ 5222e4c0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 5222e4c0-5222e4e0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_522379ec != 0xffffffff) {
    TlsFree(DAT_522379ec);
    DAT_522379ec = 0xffffffff;
  }
  return;
}



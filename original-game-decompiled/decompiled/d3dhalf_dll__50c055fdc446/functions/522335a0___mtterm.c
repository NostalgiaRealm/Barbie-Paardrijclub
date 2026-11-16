
/* ==== __mtterm @ 522335a0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 522335a0-522335c0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_5223c9a0 != 0xffffffff) {
    TlsFree(DAT_5223c9a0);
    DAT_5223c9a0 = 0xffffffff;
  }
  return;
}



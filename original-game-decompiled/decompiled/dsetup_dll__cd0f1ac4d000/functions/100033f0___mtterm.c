
/* ==== __mtterm @ 100033f0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 100033f0-10003410
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_1000626c != 0xffffffff) {
    TlsFree(DAT_1000626c);
    DAT_1000626c = 0xffffffff;
  }
  return;
}



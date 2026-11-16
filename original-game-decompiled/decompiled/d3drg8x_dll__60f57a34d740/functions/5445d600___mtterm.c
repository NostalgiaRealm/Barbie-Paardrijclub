
/* ==== __mtterm @ 5445d600 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 5445d600-5445d620
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_54472840 != 0xffffffff) {
    TlsFree(DAT_54472840);
    DAT_54472840 = 0xffffffff;
  }
  return;
}



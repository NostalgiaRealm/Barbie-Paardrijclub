
/* ==== __mtterm @ 10001530 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10001530-10001550
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_10005164 != 0xffffffff) {
    TlsFree(DAT_10005164);
    DAT_10005164 = 0xffffffff;
  }
  return;
}



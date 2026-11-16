
/* ==== __mtterm @ 10004dc0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10004dc0-10004de0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_100087b8 != 0xffffffff) {
    TlsFree(DAT_100087b8);
    DAT_100087b8 = 0xffffffff;
  }
  return;
}



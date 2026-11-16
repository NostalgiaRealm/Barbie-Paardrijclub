
/* ==== __mtterm @ 2bf6a4e0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 2bf6a4e0-2bf6a500
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_2bf7ac0c != 0xffffffff) {
    TlsFree(DAT_2bf7ac0c);
    DAT_2bf7ac0c = 0xffffffff;
  }
  return;
}



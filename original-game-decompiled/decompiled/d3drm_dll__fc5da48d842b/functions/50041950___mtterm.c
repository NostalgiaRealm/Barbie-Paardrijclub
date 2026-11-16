
/* ==== __mtterm @ 50041950 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 50041950-50041970
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_5005011c != 0xffffffff) {
    TlsFree(DAT_5005011c);
    DAT_5005011c = 0xffffffff;
  }
  return;
}



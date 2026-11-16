
/* ==== setSBCS @ 200292c0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 200292c0-200292eb
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_2003c838;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_2003c948 = 0;
  DAT_2003c93c = 0;
  DAT_2003c940 = 0;
  DAT_2003c94c = 0;
  DAT_2003c950 = 0;
  return;
}




/* ==== setSBCS @ 0040c6d0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 0040c6d0-0040c6fb
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0043c368;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0043c478 = 0;
  DAT_0043c46c = 0;
  DAT_0043c470 = 0;
  DAT_0043c47c = 0;
  DAT_0043c480 = 0;
  return;
}



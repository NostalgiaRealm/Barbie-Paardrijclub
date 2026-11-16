
/* ==== setSBCS @ 00402980 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 00402980-004029ab
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00405260;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00405370 = 0;
  DAT_00405364 = 0;
  _DAT_00405368 = 0;
  DAT_00405374 = 0;
  DAT_00405378 = 0;
  return;
}



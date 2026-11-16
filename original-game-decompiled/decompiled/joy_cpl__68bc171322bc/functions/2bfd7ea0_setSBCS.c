
/* ==== setSBCS @ 2bfd7ea0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 2bfd7ea0-2bfd7ecb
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
  
  puVar2 = &DAT_2bfe6e90;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_2bfe6fa0 = 0;
  DAT_2bfe6f94 = 0;
  _DAT_2bfe6f98 = 0;
  DAT_2bfe6fa4 = 0;
  DAT_2bfe6fa8 = 0;
  return;
}




/* ==== setSBCS @ 5222eb40 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 5222eb40-5222eb6b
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
  
  puVar2 = &DAT_52236a00;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_52236b10 = 0;
  DAT_52236b04 = 0;
  _DAT_52236b08 = 0;
  DAT_52236b14 = 0;
  DAT_52236b18 = 0;
  return;
}



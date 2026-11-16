
/* ==== setSBCS @ 544547b0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 544547b0-544547db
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
  
  puVar2 = &DAT_5449a760;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_5449a870 = 0;
  DAT_5449a864 = 0;
  _DAT_5449a868 = 0;
  DAT_5449a874 = 0;
  DAT_5449a878 = 0;
  return;
}



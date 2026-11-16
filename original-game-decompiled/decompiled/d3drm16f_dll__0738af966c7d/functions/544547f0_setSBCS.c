
/* ==== setSBCS @ 544547f0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 544547f0-5445481b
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
  
  puVar2 = &DAT_5449b760;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_5449b870 = 0;
  DAT_5449b864 = 0;
  _DAT_5449b868 = 0;
  DAT_5449b874 = 0;
  DAT_5449b878 = 0;
  return;
}



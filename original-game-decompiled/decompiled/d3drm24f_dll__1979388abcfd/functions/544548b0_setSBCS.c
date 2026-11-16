
/* ==== setSBCS @ 544548b0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 544548b0-544548db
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
  
  puVar2 = &DAT_5445d760;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_5445d870 = 0;
  DAT_5445d864 = 0;
  _DAT_5445d868 = 0;
  DAT_5445d874 = 0;
  DAT_5445d878 = 0;
  return;
}



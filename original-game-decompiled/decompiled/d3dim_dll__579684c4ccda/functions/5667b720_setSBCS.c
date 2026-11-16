
/* ==== setSBCS @ 5667b720 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 5667b720-5667b74b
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
  
  puVar2 = &DAT_56685220;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_56685330 = 0;
  DAT_56685324 = 0;
  _DAT_56685328 = 0;
  DAT_56685334 = 0;
  DAT_56685338 = 0;
  return;
}



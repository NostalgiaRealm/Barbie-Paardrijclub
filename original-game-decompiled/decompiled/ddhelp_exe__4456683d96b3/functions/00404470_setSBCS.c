
/* ==== setSBCS @ 00404470 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 00404470-0040449b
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
  
  puVar2 = &DAT_00406340;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00406450 = 0;
  DAT_00406444 = 0;
  _DAT_00406448 = 0;
  DAT_00406454 = 0;
  DAT_00406458 = 0;
  return;
}



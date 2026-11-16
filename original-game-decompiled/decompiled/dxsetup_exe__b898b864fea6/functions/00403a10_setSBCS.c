
/* ==== setSBCS @ 00403a10 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 00403a10-00403a3b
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
  
  puVar2 = &DAT_00406430;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00406540 = 0;
  DAT_00406534 = 0;
  _DAT_00406538 = 0;
  DAT_00406544 = 0;
  DAT_00406548 = 0;
  return;
}



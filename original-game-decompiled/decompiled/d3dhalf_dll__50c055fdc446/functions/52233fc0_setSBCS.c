
/* ==== setSBCS @ 52233fc0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 52233fc0-52233feb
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
  
  puVar2 = &DAT_5223c9d0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_5223cae0 = 0;
  DAT_5223cad4 = 0;
  _DAT_5223cad8 = 0;
  DAT_5223cae4 = 0;
  DAT_5223cae8 = 0;
  return;
}



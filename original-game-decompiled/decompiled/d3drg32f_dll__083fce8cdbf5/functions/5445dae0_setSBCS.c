
/* ==== setSBCS @ 5445dae0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 5445dae0-5445db0b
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
  
  puVar2 = &DAT_54466830;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_54466940 = 0;
  DAT_54466934 = 0;
  _DAT_54466938 = 0;
  DAT_54466944 = 0;
  DAT_54466948 = 0;
  return;
}



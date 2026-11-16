
/* ==== setSBCS @ 5445dca0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 5445dca0-5445dccb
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
  
  puVar2 = &DAT_54472830;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_54472940 = 0;
  DAT_54472934 = 0;
  _DAT_54472938 = 0;
  DAT_54472944 = 0;
  DAT_54472948 = 0;
  return;
}



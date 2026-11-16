
/* ==== setSBCS @ 10001fa0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10001fa0-10001fcb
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
  
  puVar2 = &DAT_10005198;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100052a8 = 0;
  DAT_1000529c = 0;
  _DAT_100052a0 = 0;
  DAT_100052ac = 0;
  DAT_100052b0 = 0;
  return;
}



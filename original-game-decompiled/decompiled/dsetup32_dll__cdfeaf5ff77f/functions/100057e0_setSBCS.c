
/* ==== setSBCS @ 100057e0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 100057e0-1000580b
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
  
  puVar2 = &DAT_100087e8;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100088f8 = 0;
  DAT_100088ec = 0;
  _DAT_100088f0 = 0;
  DAT_100088fc = 0;
  DAT_10008900 = 0;
  return;
}



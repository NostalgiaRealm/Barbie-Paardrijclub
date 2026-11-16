
/* ==== setSBCS @ 5a011fd0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 5a011fd0-5a011ffb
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
  
  puVar2 = &DAT_5a018290;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_5a0183a0 = 0;
  DAT_5a018394 = 0;
  _DAT_5a018398 = 0;
  DAT_5a0183a4 = 0;
  DAT_5a0183a8 = 0;
  return;
}




/* ==== setSBCS @ 10003e10 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 10003e10-10003e3b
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
  
  puVar2 = &DAT_100062a0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100063b0 = 0;
  DAT_100063a4 = 0;
  _DAT_100063a8 = 0;
  DAT_100063b4 = 0;
  DAT_100063b8 = 0;
  return;
}



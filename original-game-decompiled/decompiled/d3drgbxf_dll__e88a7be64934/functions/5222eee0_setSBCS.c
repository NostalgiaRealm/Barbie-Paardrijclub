
/* ==== setSBCS @ 5222eee0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 5222eee0-5222ef0b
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
  
  puVar2 = &DAT_52237a20;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_52237b30 = 0;
  DAT_52237b24 = 0;
  _DAT_52237b28 = 0;
  DAT_52237b34 = 0;
  DAT_52237b38 = 0;
  return;
}



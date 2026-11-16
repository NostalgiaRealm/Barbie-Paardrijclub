
/* ==== FUN_2002a280 @ 2002a280 ==== 
 * signature: undefined __cdecl FUN_2002a280(uint param_1)
 * body: 2002a280-2002a2e7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_2002a280(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  puVar1 = &DAT_2003cde0;
  DAT_2003c7e4 = param_1;
  do {
    if (*puVar1 == param_1) {
      _DAT_2003c7e0 = *(undefined4 *)(iVar2 * 8 + 0x2003cde4);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (puVar1 < &DAT_2003cf48);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_2003c7e0 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    _DAT_2003c7e0 = 8;
    return;
  }
  _DAT_2003c7e0 = 0x16;
  return;
}



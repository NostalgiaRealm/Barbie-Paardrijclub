
/* ==== FUN_00404f60 @ 00404f60 ==== 
 * signature: undefined __cdecl FUN_00404f60(undefined * param_1)
 * body: 00404f60-00404fc5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00404f60(undefined *param_1)

{
  int iVar1;
  undefined **ppuVar2;
  
  iVar1 = 0;
  ppuVar2 = (undefined **)&DAT_00408010;
  _DAT_00407430 = param_1;
  do {
    if (*ppuVar2 == param_1) {
      _DAT_0040742c = *(undefined4 *)(iVar1 * 8 + 0x408014);
      return;
    }
    ppuVar2 = ppuVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (ppuVar2 < &PTR_FUN_00408178);
  if (((undefined *)0x12 < param_1) && (param_1 < (undefined *)0x25)) {
    _DAT_0040742c = 0xd;
    return;
  }
  if (((undefined *)0xbb < param_1) && (param_1 < (undefined *)0xcb)) {
    _DAT_0040742c = 8;
    return;
  }
  _DAT_0040742c = 0x16;
  return;
}




/* ==== FUN_00407731 @ 00407731 ==== 
 * signature: undefined __cdecl FUN_00407731(uint param_1)
 * body: 00407731-00407797
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00407731(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  _DAT_0040f204 = param_1;
  puVar1 = &DAT_0040e4a0;
  do {
    if (param_1 == *puVar1) {
      _DAT_0040f200 = *(undefined4 *)(iVar2 * 8 + 0x40e4a4);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x40e608);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_0040f200 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_0040f200 = 8, 0xca < param_1)) {
    _DAT_0040f200 = 0x16;
  }
  return;
}



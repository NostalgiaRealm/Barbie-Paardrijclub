
/* ==== FUN_50004280 @ 50004280 ==== 
 * signature: undefined1 * __cdecl FUN_50004280(int param_1)
 * body: 50004280-5000439d
 */

undefined1 * __cdecl FUN_50004280(int param_1)

{
  undefined **ppuVar1;
  uint uVar2;
  int local_4;
  
  uVar2 = FUN_50013530(&local_4,param_1,(undefined **)&DAT_5004e628);
  if (uVar2 != 0) {
    return (undefined1 *)0x0;
  }
  ppuVar1 = *(undefined ***)(local_4 + 0x18);
  if (ppuVar1 == &PTR_DAT_5004f838) {
    return &DAT_5004b150;
  }
  if (ppuVar1 == &PTR_DAT_5004f770) {
    return &DAT_5004b160;
  }
  if (ppuVar1 == &PTR_PTR_5004e668) {
    return &DAT_5004b170;
  }
  if (ppuVar1 == &PTR_PTR_5004ded0) {
    return &DAT_5004b180;
  }
  if (ppuVar1 == &PTR_PTR_5004e760) {
    return &DAT_5004b190;
  }
  if (ppuVar1 == &PTR_DAT_5004f6f0) {
    return &DAT_5004b1a0;
  }
  if (ppuVar1 == &PTR_DAT_5004f730) {
    return &DAT_5004b1b0;
  }
  if (ppuVar1 == &PTR_PTR_5004f8c8) {
    return &DAT_5004b1c0;
  }
  if (ppuVar1 == &PTR_DAT_5004fb20) {
    return &DAT_5004b1d0;
  }
  if (ppuVar1 == &PTR_DAT_5004f950) {
    return &DAT_5004b1e0;
  }
  if (ppuVar1 == &PTR_DAT_5004f7b0) {
    return &DAT_5004b1f0;
  }
  if (ppuVar1 == &PTR_DAT_5004f7f8) {
    return &DAT_5004b200;
  }
  if (ppuVar1 == &PTR_PTR_5004fa20) {
    return &DAT_5004b210;
  }
  if (ppuVar1 == &PTR_PTR_5004f990) {
    return &DAT_5004b220;
  }
  return (undefined1 *)(-(uint)(ppuVar1 == &PTR_PTR_5004fc28) & 0x5004b290);
}



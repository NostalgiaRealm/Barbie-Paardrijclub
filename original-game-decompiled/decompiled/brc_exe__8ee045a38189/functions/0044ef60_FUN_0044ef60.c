
/* ==== FUN_0044ef60 @ 0044ef60 ==== 
 * signature: uint __stdcall FUN_0044ef60(int param_1)
 * body: 0044ef60-0044ef96
 */

uint FUN_0044ef60(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  if (uVar1 == 0) {
    uVar1 = (uint)*(ushort *)(param_1 + 0xe);
    if (uVar1 != 1) {
      if (uVar1 == 4) {
        return 0x10;
      }
      if (uVar1 - 8 != 0) {
        return uVar1 - 8 & 0xffff0000;
      }
      return 0x100;
    }
    uVar1 = 2;
  }
  return uVar1;
}




/* ==== FUN_00405853 @ 00405853 ==== 
 * signature: undefined __register FUN_00405853(uint param_1)
 * body: 00405853-00405857
 */

void FUN_00405853(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 & 0xffffff40;
  if ((int)uVar1 < 0) {
    uVar1 = -uVar1;
    if (0x13ff < (int)uVar1) {
      return;
    }
    if ((uVar1 != 0) && (uVar1 >> 9 != 0)) {
      return;
    }
  }
  else if ((uVar1 != 0) && (0x13ff < (int)uVar1)) {
    return;
  }
  return;
}



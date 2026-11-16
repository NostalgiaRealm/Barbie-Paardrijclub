
/* ==== FUN_004042d4 @ 004042d4 ==== 
 * signature: undefined __register FUN_004042d4(int param_1)
 * body: 004042d4-0040436d
 */

void FUN_004042d4(int param_1)

{
  uint uVar1;
  
  if (param_1 < 0) {
    uVar1 = -param_1;
    if (0x13ff < (int)uVar1) {
      return;
    }
    if ((uVar1 >> 5 != 0) && (uVar1 >> 9 != 0)) {
      return;
    }
  }
  else if ((param_1 != 0) && (0x13ff < param_1)) {
    return;
  }
  return;
}



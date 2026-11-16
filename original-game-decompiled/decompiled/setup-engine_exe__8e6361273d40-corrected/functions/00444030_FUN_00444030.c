
/* ==== FUN_00444030 @ 00444030 ==== 
 * signature: bool __register FUN_00444030(int param_1)
 * body: 00444030-00444072
 */

bool FUN_00444030(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(param_1 + 0xc);
  if (uVar1 == 0x16 || *(byte *)(param_1 + 0xc) < 0x16) {
    if (uVar1 == 0x16) {
      return *(int *)(param_1 + 0x14) < 5;
    }
    if (((uVar1 - 1 < 9) || (uVar1 == 0xe)) || (uVar1 == 0x12)) {
      return true;
    }
  }
  else {
    if (uVar1 == 0x17) {
      return *(int *)(param_1 + 0x14) < 5;
    }
    if (uVar1 == 0x19) {
      return true;
    }
    if (uVar1 == 0x81) {
      return true;
    }
  }
  return false;
}



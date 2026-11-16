
/* ==== FUN_00444074 @ 00444074 ==== 
 * signature: bool __register FUN_00444074(int param_1)
 * body: 00444074-004440be
 */

bool FUN_00444074(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(param_1 + 0xc);
  if (uVar1 == 0x12 || *(byte *)(param_1 + 0xc) < 0x12) {
    if ((((uVar1 == 0x12) || (uVar1 - 1 < 6)) || (uVar1 == 10)) ||
       ((uVar1 == 0xc || (uVar1 == 0xe)))) {
      return true;
    }
  }
  else {
    if (uVar1 == 0x16) {
      return *(int *)(param_1 + 0x14) < 5;
    }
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



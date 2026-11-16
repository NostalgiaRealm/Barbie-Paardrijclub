
/* ==== FUN_beb047a0 @ beb047a0 ==== 
 * signature: undefined4 __stdcall FUN_beb047a0(int param_1, int param_2, int param_3)
 * body: beb047a0-beb04863
 */

undefined4 FUN_beb047a0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if ((param_3 != 0) && (param_3 != 1)) {
    return 0x80070057;
  }
  if (param_2 < 1) {
    return 0x80070057;
  }
  FUN_beafaa20();
  *(int *)(param_1 + 0x98) = param_2;
  if (param_3 == 1) {
    *(undefined4 *)(param_1 + 0xb4) = 1;
  }
  else {
    *(int *)(param_1 + 0x3c) = param_2;
    if ((*(int *)(*(int *)(param_1 + 4) + 0x18) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20) & 0x2000) != 0)) {
      uVar1 = FUN_beaf7f80();
    }
    FUN_beb03b20(param_1,0,0,1,0);
  }
  FUN_beafaa40();
  return uVar1;
}



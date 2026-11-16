
/* ==== FUN_beb035b0 @ beb035b0 ==== 
 * signature: undefined4 __stdcall FUN_beb035b0(int param_1, int param_2, int param_3)
 * body: beb035b0-beb0367a
 */

undefined4 FUN_beb035b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if (0 < param_2) {
    return 0x80070057;
  }
  if ((param_3 != 0) && (param_3 != 1)) {
    return 0x80070057;
  }
  FUN_beafaa20();
  *(int *)(param_1 + 0x80) = param_2;
  if (param_3 == 1) {
    *(undefined4 *)(param_1 + 0x9c) = 1;
  }
  else {
    *(int *)(param_1 + 0x38) = param_2;
    iVar1 = FUN_beb016e0(param_1);
    if ((*(uint *)(*(int *)(param_1 + 4) + 0x1a8) & 4) == 0) {
      FUN_beb01b90(iVar1,param_1,1);
    }
    else {
      uVar2 = FUN_beaf7f80();
    }
  }
  FUN_beafaa40();
  return uVar2;
}



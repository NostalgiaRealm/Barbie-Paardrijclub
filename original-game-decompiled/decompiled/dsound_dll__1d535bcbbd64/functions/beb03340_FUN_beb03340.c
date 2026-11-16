
/* ==== FUN_beb03340 @ beb03340 ==== 
 * signature: undefined4 __stdcall FUN_beb03340(int param_1, uint param_2, uint param_3, int param_4)
 * body: beb03340-beb0344e
 */

undefined4 FUN_beb03340(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if ((param_4 != 0) && (param_4 != 1)) {
    return 0x80070057;
  }
  if ((param_2 <= param_3) && ((param_2 < 0x169 && (param_3 < 0x169)))) {
    FUN_beafaa20();
    *(uint *)(param_1 + 0x6c) = param_2;
    *(uint *)(param_1 + 0x70) = param_3;
    if (param_4 == 1) {
      *(undefined4 *)(param_1 + 0x9c) = 1;
    }
    else {
      *(uint *)(param_1 + 0x24) = param_2;
      *(uint *)(param_1 + 0x28) = param_3;
      iVar1 = FUN_beb016e0(param_1);
      if ((*(uint *)(*(int *)(param_1 + 4) + 0x1a8) & 4) == 0) {
        FUN_beb01b90(iVar1,param_1,1);
      }
      else {
        local_8 = FUN_beaf7f80();
      }
    }
    FUN_beafaa40();
    return local_8;
  }
  return 0x80070057;
}



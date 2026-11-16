
/* ==== FUN_beb03820 @ beb03820 ==== 
 * signature: undefined4 __stdcall FUN_beb03820(int param_1, int param_2, int param_3)
 * body: beb03820-beb0394a
 */

undefined4 FUN_beb03820(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if (((param_2 != 0) && (param_2 != 1)) && (param_2 != 2)) {
    return 0x80070057;
  }
  if ((param_3 != 0) && (param_3 != 1)) {
    return 0x80070057;
  }
  FUN_beafaa20();
  iVar1 = *(int *)(param_1 + 0x8c);
  *(int *)(param_1 + 0x8c) = param_2;
  if (param_3 == 1) {
    *(undefined4 *)(param_1 + 0x90) = 1;
    *(undefined4 *)(param_1 + 0x94) = 1;
  }
  else {
    *(int *)(param_1 + 0x44) = param_2;
    iVar3 = FUN_beb016e0(param_1);
    iVar2 = *(int *)(param_1 + 4);
    if ((*(uint *)(iVar2 + 0x1a8) & 4) == 0) {
      if (param_2 == 2) {
        if (iVar1 != 2) {
          FUN_beaf2330(*(int *)(*(int *)(iVar2 + 4) + 0x4c));
        }
      }
      else if (iVar1 == 2) {
        FUN_beaf2320(*(int *)(*(int *)(iVar2 + 4) + 0x4c));
      }
      FUN_beb02960(iVar3,param_1,1,1,0,0);
    }
    else {
      uVar4 = FUN_beaf7f80();
    }
  }
  FUN_beafaa40();
  return uVar4;
}



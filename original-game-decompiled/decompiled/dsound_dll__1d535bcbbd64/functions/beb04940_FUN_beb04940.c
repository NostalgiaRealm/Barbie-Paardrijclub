
/* ==== FUN_beb04940 @ beb04940 ==== 
 * signature: undefined4 __stdcall FUN_beb04940(int param_1, float param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: beb04940-beb04a60
 */

undefined4 FUN_beb04940(int param_1,float param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if ((param_5 != 0) && (param_5 != 1)) {
    return 0x80070057;
  }
  local_c = param_2;
  local_8 = param_3;
  local_4 = param_4;
  iVar1 = FUN_beb07600((float *)(param_1 + 0xc),&local_c);
  if (iVar1 != 0) {
    return 0;
  }
  FUN_beafaa20();
  *(float *)(param_1 + 0x68) = local_c;
  *(undefined4 *)(param_1 + 0x6c) = local_8;
  *(undefined4 *)(param_1 + 0x70) = local_4;
  if (param_5 == 1) {
    *(undefined4 *)(param_1 + 0xb0) = 1;
    *(undefined4 *)(param_1 + 0xb4) = 1;
  }
  else {
    *(float *)(param_1 + 0xc) = local_c;
    *(undefined4 *)(param_1 + 0x10) = local_8;
    *(undefined4 *)(param_1 + 0x14) = local_4;
    if ((*(int *)(*(int *)(param_1 + 4) + 0x18) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20) & 0x2000) != 0)) {
      uVar2 = FUN_beaf7f80();
    }
    FUN_beb03b20(param_1,0,1,1,0);
  }
  FUN_beafaa40();
  return uVar2;
}



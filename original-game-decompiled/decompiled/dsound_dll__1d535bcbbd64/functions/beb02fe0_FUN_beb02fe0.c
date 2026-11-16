
/* ==== FUN_beb02fe0 @ beb02fe0 ==== 
 * signature: undefined4 __stdcall FUN_beb02fe0(int param_1, float param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: beb02fe0-beb0310c
 */

undefined4 FUN_beb02fe0(int param_1,float param_2,undefined4 param_3,undefined4 param_4,int param_5)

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
  *(float *)(param_1 + 0x54) = local_c;
  *(undefined4 *)(param_1 + 0x58) = local_8;
  *(undefined4 *)(param_1 + 0x5c) = local_4;
  if (param_5 == 1) {
    *(undefined4 *)(param_1 + 0x90) = 1;
    *(undefined4 *)(param_1 + 0x94) = 1;
  }
  else {
    *(float *)(param_1 + 0xc) = local_c;
    *(undefined4 *)(param_1 + 0x10) = local_8;
    *(undefined4 *)(param_1 + 0x14) = local_4;
    iVar1 = FUN_beb016e0(param_1);
    if ((*(uint *)(*(int *)(param_1 + 4) + 0x1a8) & 4) == 0) {
      FUN_beb02960(iVar1,param_1,1,1,0,0);
    }
    else {
      uVar2 = FUN_beaf7f80();
    }
  }
  FUN_beafaa40();
  return uVar2;
}



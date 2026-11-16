
/* ==== FUN_beb03450 @ beb03450 ==== 
 * signature: undefined4 __stdcall FUN_beb03450(int param_1, float param_2, uint param_3, uint param_4, int param_5)
 * body: beb03450-beb035a9
 */

undefined4 FUN_beb03450(int param_1,float param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  float local_c;
  uint local_8;
  uint local_4;
  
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
  FUN_beb07680(&local_c);
  if ((ABS(local_c) == 0.0) && (((local_8 & 0x7fffffff) == 0 && ((local_4 & 0x7fffffff) == 0)))) {
    return 0x80070057;
  }
  iVar1 = FUN_beb07600((float *)(param_1 + 0x2c),&local_c);
  if (iVar1 != 0) {
    return 0;
  }
  FUN_beafaa20();
  *(float *)(param_1 + 0x74) = local_c;
  *(uint *)(param_1 + 0x78) = local_8;
  *(uint *)(param_1 + 0x7c) = local_4;
  if (param_5 == 1) {
    *(undefined4 *)(param_1 + 0x9c) = 1;
  }
  else {
    *(float *)(param_1 + 0x2c) = local_c;
    *(uint *)(param_1 + 0x30) = local_8;
    *(uint *)(param_1 + 0x34) = local_4;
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




/* ==== FUN_beb03110 @ beb03110 ==== 
 * signature: undefined4 __stdcall FUN_beb03110(int param_1, int * param_2, int param_3)
 * body: beb03110-beb03337
 */

undefined4 FUN_beb03110(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  float local_c;
  uint local_8;
  uint local_4;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if (param_2 == (int *)0x0) {
    return 0x80070057;
  }
  if (*param_2 != 0x40) {
    return 0x80070057;
  }
  if ((param_3 != 0) && (param_3 != 1)) {
    return 0x80070057;
  }
  local_c = (float)param_2[9];
  local_8 = param_2[10];
  local_4 = param_2[0xb];
  FUN_beb07680(&local_c);
  if (((ABS(local_c) == 0.0) && ((local_8 & 0x7fffffff) == 0)) && ((local_4 & 0x7fffffff) == 0)) {
    return 0x80070057;
  }
  if (((((0 < param_2[0xd]) && (0 < param_2[0xe])) &&
       (((uint)param_2[7] < 0x169 && ((uint)param_2[8] < 0x169)))) &&
      (((iVar2 = param_2[0xf], iVar2 == 0 || (iVar2 == 1)) || (iVar2 == 2)))) &&
     ((param_2[0xc] < 1 && ((uint)param_2[7] <= (uint)param_2[8])))) {
    FUN_beafaa20();
    piVar4 = param_2;
    piVar5 = (int *)(param_1 + 0x50);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    *(float *)(param_1 + 0x74) = local_c;
    *(uint *)(param_1 + 0x78) = local_8;
    *(uint *)(param_1 + 0x7c) = local_4;
    if (param_3 == 1) {
      *(undefined4 *)(param_1 + 0x90) = 1;
      *(undefined4 *)(param_1 + 0x94) = 1;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x44);
      piVar4 = (int *)(param_1 + 0x50);
      piVar5 = (int *)(param_1 + 8);
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      }
      iVar1 = FUN_beb016e0(param_1);
      iVar3 = *(int *)(param_1 + 4);
      if ((*(uint *)(iVar3 + 0x1a8) & 4) == 0) {
        if (param_2[0xf] == 2) {
          if (iVar2 != 2) {
            FUN_beaf2330(*(int *)(*(int *)(iVar3 + 4) + 0x4c));
          }
        }
        else if (iVar2 == 2) {
          FUN_beaf2320(*(int *)(*(int *)(iVar3 + 4) + 0x4c));
        }
        FUN_beb02960(iVar1,param_1,1,1,0,0);
      }
      else {
        FUN_beaf7f80();
      }
    }
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}



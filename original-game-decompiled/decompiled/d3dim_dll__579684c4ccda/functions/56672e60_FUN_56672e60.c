
/* ==== FUN_56672e60 @ 56672e60 ==== 
 * signature: undefined4 __stdcall FUN_56672e60(int param_1, int param_2, float * param_3)
 * body: 56672e60-56673185
 */

undefined4 FUN_56672e60(int param_1,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = *(int *)(param_1 + 0x96e);
  if (param_3 == (float *)0x0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0x996) != 0) {
    return 0x88760302;
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(**(int **)(param_1 + 0x54c) + 0x5c);
    if (param_2 == 1) {
      pfVar2 = (float *)(iVar1 + 0xa8);
    }
    else if (param_2 == 2) {
      pfVar2 = (float *)(iVar1 + 0x5c);
    }
    else {
      if (param_2 != 3) {
        return 0x80070057;
      }
      pfVar2 = (float *)(iVar1 + 0x10);
    }
  }
  else if (param_2 == 1) {
    pfVar2 = (float *)(iVar1 + 0xdc);
  }
  else if (param_2 == 2) {
    pfVar2 = (float *)(iVar1 + 0x9c);
  }
  else {
    if (param_2 != 3) {
      return 0x80070057;
    }
    pfVar2 = (float *)(iVar1 + 0x5c);
  }
  local_40 = param_3[2] * pfVar2[8] +
             param_3[1] * pfVar2[4] + pfVar2[0xc] * param_3[3] + *param_3 * *pfVar2;
  local_3c = param_3[3] * pfVar2[0xd] +
             pfVar2[5] * param_3[1] + pfVar2[9] * param_3[2] + *param_3 * pfVar2[1];
  local_38 = pfVar2[0xe] * param_3[3] +
             pfVar2[10] * param_3[2] + pfVar2[6] * param_3[1] + *param_3 * pfVar2[2];
  local_34 = pfVar2[0xb] * param_3[2] + param_3[1] * pfVar2[7] + *param_3 * pfVar2[3] +
             pfVar2[0xf] * param_3[3];
  local_30 = pfVar2[0xc] * param_3[7] + param_3[6] * pfVar2[8] + param_3[5] * pfVar2[4] +
             param_3[4] * *pfVar2;
  local_2c = param_3[7] * pfVar2[0xd] +
             pfVar2[1] * param_3[4] + pfVar2[5] * param_3[5] + pfVar2[9] * param_3[6];
  local_28 = pfVar2[0xe] * param_3[7] +
             pfVar2[2] * param_3[4] + pfVar2[10] * param_3[6] + pfVar2[6] * param_3[5];
  local_24 = pfVar2[0xf] * param_3[7] +
             pfVar2[0xb] * param_3[6] + param_3[5] * pfVar2[7] + pfVar2[3] * param_3[4];
  local_20 = pfVar2[0xc] * param_3[0xb] + param_3[9] * pfVar2[4] + param_3[10] * pfVar2[8] +
             param_3[8] * *pfVar2;
  local_1c = param_3[0xb] * pfVar2[0xd] +
             pfVar2[1] * param_3[8] + pfVar2[9] * param_3[10] + pfVar2[5] * param_3[9];
  local_18 = pfVar2[2] * param_3[8] +
             pfVar2[0xe] * param_3[0xb] + pfVar2[10] * param_3[10] + pfVar2[6] * param_3[9];
  local_14 = pfVar2[0xf] * param_3[0xb] +
             pfVar2[0xb] * param_3[10] + param_3[9] * pfVar2[7] + pfVar2[3] * param_3[8];
  local_10 = param_3[0xc] * *pfVar2 +
             pfVar2[4] * param_3[0xd] + pfVar2[0xc] * param_3[0xf] + param_3[0xe] * pfVar2[8];
  local_c = param_3[0xf] * pfVar2[0xd] +
            pfVar2[5] * param_3[0xd] + pfVar2[1] * param_3[0xc] + pfVar2[9] * param_3[0xe];
  local_8 = pfVar2[6] * param_3[0xd] +
            pfVar2[2] * param_3[0xc] + pfVar2[0xe] * param_3[0xf] + pfVar2[10] * param_3[0xe];
  local_4 = pfVar2[0xf] * param_3[0xf] +
            pfVar2[0xb] * param_3[0xe] + pfVar2[7] * param_3[0xd] + pfVar2[3] * param_3[0xc];
  uVar3 = FUN_56672a00(param_1,param_2,&local_40);
  return uVar3;
}



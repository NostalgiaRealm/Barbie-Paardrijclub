
/* ==== FUN_500259a0 @ 500259a0 ==== 
 * signature: undefined __cdecl FUN_500259a0(int param_1, int param_2, float param_3)
 * body: 500259a0-50025b6e
 */

void __cdecl FUN_500259a0(int param_1,int param_2,float param_3)

{
  uint *puVar1;
  int iVar2;
  int extraout_ECX;
  float *pfVar3;
  float *extraout_ECX_00;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  float local_c;
  int local_8;
  int local_4;
  
  uVar5 = *(uint *)(param_1 + 0x48);
  if ((uVar5 & 0x10) == 0) {
    return;
  }
  uVar4 = (*(uint *)(param_1 + 0x40) - param_1 == 0x3c) - 1 & *(uint *)(param_1 + 0x40);
  if (uVar4 == 0) {
    return;
  }
  puVar1 = *(uint **)(param_1 + 0x3c);
  if (((uVar4 != (((int)puVar1 - param_1 == 0x3c) - 1 & (uint)puVar1)) &&
      (((uVar5 & 2) == 0 || (*puVar1 != uVar4)))) &&
     (((uVar5 & 1) == 0 || (*(float *)(uVar4 + 8) <= param_3)))) {
    if ((uVar5 & 2) != 0) {
      iVar2 = ((int)puVar1 - param_1) + -0x3c;
      uVar5 = (iVar2 == 0) - 1 & (uint)puVar1;
      if (*(float *)(uVar5 + 8) - *(float *)(uVar4 + 8) == 0.0) {
        param_3 = *(float *)(uVar4 + 8);
      }
      else {
        if (*(float *)(uVar5 + 8) < param_3) {
          fVar6 = (float10)FUN_5004104a(iVar2);
          param_3 = (float)(fVar6 + (float10)*(float *)(uVar4 + 8));
          iVar2 = extraout_ECX;
        }
        if (param_3 < *(float *)(uVar4 + 8)) {
          fVar6 = (float10)FUN_5004104a(iVar2);
          param_3 = (float)((float10)*(float *)(uVar5 + 8) - fVar6);
        }
      }
    }
    while( true ) {
      uVar5 = *(uint *)(uVar4 + 4);
      iVar2 = uVar5 - param_1;
      if ((((iVar2 == 0x3c) - 1 & uVar5) == 0) ||
         (param_3 < *(float *)(((iVar2 == 0x3c) - 1 & uVar5) + 8))) break;
      uVar4 = (iVar2 == 0x3c) - 1 & uVar5;
    }
    uVar5 = (*(uint *)(uVar4 + 4) - param_1 == 0x3c) - 1 & *(uint *)(uVar4 + 4);
    if (uVar5 != 0) {
      pfVar3 = (float *)(uVar5 + 0xc);
      if (DAT_5004fce4 == 0) {
        fVar6 = ((float10)param_3 - (float10)*(float *)(uVar4 + 8)) /
                ((float10)*(float *)(uVar5 + 8) - (float10)*(float *)(uVar4 + 8));
      }
      else {
        fVar6 = FUN_5003fd87();
        pfVar3 = extraout_ECX_00;
      }
      FUN_50025960(&local_c,(float *)(uVar4 + 0xc),pfVar3,(float)fVar6);
      goto LAB_50025b4c;
    }
  }
  local_c = *(float *)(uVar4 + 0xc);
  local_8 = *(int *)(uVar4 + 0x10);
  local_4 = *(int *)(uVar4 + 0x14);
LAB_50025b4c:
  FUN_5003a9b0(param_2,1,(int)local_c,local_8,local_4);
  return;
}



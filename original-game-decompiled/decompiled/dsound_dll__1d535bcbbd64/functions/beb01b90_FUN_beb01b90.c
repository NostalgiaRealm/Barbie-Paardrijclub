
/* ==== FUN_beb01b90 @ beb01b90 ==== 
 * signature: undefined __cdecl FUN_beb01b90(int param_1, int param_2, int param_3)
 * body: beb01b90-beb01db1
 */

void __cdecl FUN_beb01b90(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  float fVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  undefined1 auVar11 [10];
  float local_30;
  float local_2c;
  float local_24;
  float local_20;
  float local_18 [6];
  
  iVar1 = *(int *)(param_2 + 0x38);
  uVar2 = *(uint *)(param_2 + 0x24);
  iVar3 = *(int *)(*(int *)(param_2 + 4) + 4);
  uVar4 = *(uint *)(param_2 + 0x28);
  if (0x167 < uVar2) goto LAB_beb01c29;
  iVar8 = *(int *)(param_2 + 0x44);
  if (param_1 == 0) {
    if (iVar8 == 0) {
      iVar8 = 1;
      goto LAB_beb01bcf;
    }
  }
  else {
LAB_beb01bcf:
    if (iVar8 == 0) {
      FUN_beb077f0(local_18,(float *)(param_1 + 0xc),(float *)(param_2 + 0xc));
      goto LAB_beb01c29;
    }
  }
  if (iVar8 == 1) {
    local_18[3] = 0.0;
    local_18[4] = 0.0;
    local_18[5] = 0.0;
    FUN_beb077f0(local_18,local_18 + 3,(float *)(param_2 + 0xc));
  }
  else {
    local_18[0] = 0.0;
    local_18[1] = 0.0;
    local_18[2] = 0.0;
  }
LAB_beb01c29:
  if ((uVar2 == 0x168) || (iVar8 = FUN_beb075d0((uint *)local_18), iVar8 != 0)) {
    bVar6 = true;
    bVar5 = true;
  }
  else {
    fVar9 = FUN_beb076e0(local_18,(float *)(param_2 + 0x2c));
    fVar10 = FUN_beb07650(local_18);
    local_24 = (float)((float10)(float)fVar9 / fVar10);
    fVar9 = (float10)fcos((float10)uVar2 * (float10)0.008726646);
    bVar5 = fVar9 < (float10)local_24;
    local_20 = (float)fVar9;
    fVar9 = (float10)fcos((float10)uVar4 * (float10)0.008726646);
    bVar6 = fVar9 < (float10)local_24;
    local_2c = (float)fVar9;
  }
  if (bVar5) {
    local_2c = 1.0;
    local_30 = 1.0;
  }
  else if (bVar6) {
    fVar7 = (local_20 - local_24) / (local_20 - local_2c);
    auVar11 = FUN_beb0b554((double)((float)iVar1 * fVar7 * 0.0016666667));
    local_2c = (float)(float10)auVar11;
    if ((param_1 == 0) || (*(int *)(param_1 + 0x60) != 0)) {
      local_30 = fVar7 * -0.5 + 1.0;
    }
    else {
      local_30 = 1.0;
    }
  }
  else {
    auVar11 = FUN_beb0b554((double)((float)iVar1 * 0.0016666667));
    local_2c = (float)(float10)auVar11;
    if ((param_1 == 0) || (*(int *)(param_1 + 0x60) != 0)) {
      local_30 = 0.5;
    }
    else {
      local_30 = 1.0;
    }
  }
  iVar1 = *(int *)(iVar3 + 0x44);
  iVar8 = *(int *)(iVar3 + 0x48);
  *(float *)(iVar1 + 0x20) = local_2c;
  *(float *)(iVar1 + 0x24) = local_30;
  *(float *)(iVar8 + 0x20) = local_2c;
  *(float *)(iVar8 + 0x24) = local_30;
  if (param_3 != 0) {
    FUN_beb01a20(iVar3);
  }
  return;
}



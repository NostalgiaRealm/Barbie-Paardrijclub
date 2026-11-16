
/* ==== FUN_50015990 @ 50015990 ==== 
 * signature: undefined4 __cdecl FUN_50015990(int param_1, int param_2, int param_3)
 * body: 50015990-50015ce0
 */

undefined4 __cdecl FUN_50015990(int param_1,int param_2,int param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  uint *puVar12;
  int *piVar13;
  int local_200 [3];
  undefined1 *local_1f4;
  undefined4 uStack_1f0;
  undefined1 *puStack_1ec;
  undefined4 uStack_1e8;
  undefined4 local_1c0 [8];
  uint uStack_1a0;
  uint uStack_190;
  undefined1 auStack_18c [128];
  undefined1 auStack_10c [268];
  
  uVar1 = *(uint *)(param_1 + 0x90);
  if ((uVar1 & 8) == 0) {
    return 1;
  }
  if ((*(uint *)(param_1 + 0x8c) & 0x7fffffff) == 0) {
    return 0;
  }
  if ((((*(int *)(param_3 + 0x44) != 0) || (2 < *(int *)(param_2 + 0x274))) ||
      (-*(float *)(param_3 + 0x106) != *(float *)(param_3 + 0x102))) ||
     (-*(float *)(param_3 + 0x10a) != *(float *)(param_3 + 0x10e))) {
    piVar4 = *(int **)(param_3 + 0x1a6);
    piVar13 = *(int **)(*(int *)(param_3 + 0x2c) + 0x1ec);
    FUN_50028420(local_1c0,param_2 + 0xf0);
    (**(code **)(*piVar13 + 0x40))(piVar13,*(undefined4 *)(param_3 + 0x1b6),local_1c0);
    piVar13 = local_200;
    for (iVar11 = 0xd; iVar11 != 0; iVar11 = iVar11 + -1) {
      *piVar13 = 0;
      piVar13 = piVar13 + 1;
    }
    local_1f4 = auStack_10c;
    puStack_1ec = auStack_18c;
    local_200[0] = 0x34;
    local_200[2] = 0xc;
    uStack_1f0 = 0x20;
    uStack_1e8 = 1;
    local_200[1] = param_1 + 0x2c;
    (**(code **)(*piVar4 + 0x18))(piVar4,8,local_200,1);
    if (&stack0x00000000 != (undefined1 *)0x21c) {
      return 0;
    }
    puVar12 = (uint *)0x8c;
    do {
      uVar1 = *puVar12;
      puVar12 = puVar12 + 4;
      uStack_1a0 = uStack_1a0 | uVar1;
    } while (puVar12 < (uint *)0xfc);
    if (uStack_1a0 != 0) {
      *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 4;
    }
    return 1;
  }
  fVar2 = *(float *)(param_1 + 0x8c);
  fVar3 = *(float *)(param_2 + 0x2b0);
  if ((fVar3 + fVar2 < *(float *)(param_3 + 0xca)) || (*(float *)(param_3 + 0xce) < fVar3 - fVar2))
  {
    return 0;
  }
  fVar5 = *(float *)(param_3 + 0x196) * *(float *)(param_2 + 0x2a8);
  fVar6 = *(float *)(param_3 + 0x19e) * fVar2;
  fVar8 = -fVar3;
  fVar7 = fVar6 + fVar5;
  if ((fVar8 <= fVar7) && (fVar5 = fVar5 - fVar6, fVar5 <= fVar3)) {
    fVar6 = *(float *)(param_3 + 0x19a) * *(float *)(param_2 + 0x2ac);
    fVar9 = *(float *)(param_3 + 0x1a2) * fVar2;
    fVar10 = fVar9 + fVar6;
    if ((fVar10 < fVar8) || (fVar6 = fVar6 - fVar9, fVar3 < fVar6)) {
      return 0;
    }
    if (((((*(float *)(param_3 + 0xca) < fVar3 - fVar2) &&
          (fVar3 + fVar2 < *(float *)(param_3 + 0xce))) && (fVar8 < fVar5)) &&
        ((fVar7 < fVar3 && (fVar8 < fVar6)))) && (fVar10 < fVar3)) {
      *(uint *)(param_1 + 0x90) = uVar1 & 0xfffffffb;
      return 1;
    }
    *(uint *)(param_1 + 0x90) = uVar1 | 4;
    return 1;
  }
  return 0;
}



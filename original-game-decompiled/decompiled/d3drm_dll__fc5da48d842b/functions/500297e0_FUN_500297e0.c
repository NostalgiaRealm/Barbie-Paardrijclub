
/* ==== FUN_500297e0 @ 500297e0 ==== 
 * signature: uint __cdecl FUN_500297e0(undefined4 * param_1, int param_2, uint * param_3, undefined4 param_4, undefined4 * param_5)
 * body: 500297e0-50029b0f
 */

uint __cdecl
FUN_500297e0(undefined4 *param_1,int param_2,uint *param_3,undefined4 param_4,undefined4 *param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *unaff_EBP;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 *unaff_retaddr;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint local_f68 [3];
  uint local_f5c [6];
  int local_f44;
  undefined4 auStack_f00 [3];
  uint local_ef4;
  int iStack_ef0;
  int aiStack_988 [350];
  undefined4 uStack_410;
  int iStack_4;
  
  piVar1 = *(int **)(param_2 + 0x170);
  *param_5 = 0;
  puVar5 = local_f5c;
  for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *param_3;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar2 = local_f5c[1] | 7;
  if ((*(int *)(param_2 + 0x68) != 0) && (1 < (int)param_1[0x27])) {
    local_ef4 = local_ef4 | 0x400008;
    uVar2 = local_f5c[1] | 0x20007;
    local_f44 = param_1[0x27];
  }
  local_f5c[1] = uVar2;
  local_f5c[3] = param_1[0x25];
  local_f5c[2] = param_1[0x26];
  local_ef4 = local_ef4 & 0xffffb7ff | 0x800;
  piVar10 = piVar1;
  iVar3 = (**(code **)(*piVar1 + 0x18))(piVar1,local_f5c,local_f68,0);
  if (iVar3 != 0) {
    local_f68[0] = local_f68[0] & 0xffffefff;
    iVar3 = (**(code **)(*piVar1 + 0x18))(piVar1,&stack0xfffff094,&stack0xfffff088,0);
    if (iVar3 != 0) {
      uVar2 = FUN_500134b0(0x8876030f);
      return uVar2;
    }
  }
  if ((*(uint *)(iStack_4 + 0x4c) & 0x28) != 0) {
    if ((*(uint *)(iStack_4 + 0x4c) & 0x20) == 0) {
      iVar3 = 0x10;
      uVar4 = 1;
    }
    else {
      iVar3 = 0x100;
      uVar4 = 0x44;
    }
    if (iVar3 != 0) {
      puVar6 = &uStack_410;
      do {
        *(undefined1 *)puVar6 = 0;
        iVar3 = iVar3 + -1;
        *(undefined1 *)((int)puVar6 + 1) = 0;
        *(undefined1 *)((int)puVar6 + 2) = 0;
        *(undefined1 *)((int)puVar6 + 3) = 0;
        puVar6 = puVar6 + 1;
      } while (iVar3 != 0);
    }
    piVar8 = (int *)&stack0xfffff08c;
    piVar9 = (int *)0x0;
    piVar7 = &uStack_410;
    iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,uVar4);
    if (iVar3 != 0) {
      (**(code **)(*piVar9 + 8))(piVar9);
      uVar2 = FUN_500134b0(0x8876030f);
      return uVar2;
    }
    iVar3 = (**(code **)(*piVar9 + 0x7c))(piVar9,piVar10);
    if (iVar3 != 0) {
      (**(code **)(*piVar7 + 8))(piVar7);
      (**(code **)(*piVar7 + 8))(piVar7);
      uVar2 = FUN_500134b0(0x8876030f);
      return uVar2;
    }
    (**(code **)(*piVar8 + 8))(piVar8);
  }
  uVar2 = FUN_50029b10(auStack_f00,unaff_EBP);
  if (uVar2 != 0) {
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
    FUN_500134b0(0x8876030f);
    return uVar2;
  }
  if ((int *)param_1[0x31] == (int *)0x0) {
    FUN_50029e00(aiStack_988,(undefined4 *)param_1[0x30]);
  }
  else {
    uVar2 = FUN_50029b10(aiStack_988,(int *)param_1[0x31]);
    if (uVar2 != 0) {
      (**(code **)(*unaff_EBP + 8))(unaff_EBP);
      FUN_500134b0(0x8876030f);
      return uVar2;
    }
  }
  FUN_5002a060((int)aiStack_988,(int)param_1);
  if ((*(int *)(param_2 + 0x58) == 1) && (*(int *)(param_2 + 0x3a8) == 0)) {
    iVar3 = param_1[0x2b];
  }
  else {
    iVar3 = (-(uint)(iStack_ef0 == 0) & 0xf0) + 0x10;
  }
  uVar2 = FUN_5002a3c0(aiStack_988,(int)auStack_f00,iVar3,1,1,param_1[0x53],unaff_retaddr,
                       (int *)&stack0xfffff090,(undefined4 *)&stack0xfffff090);
  if (uVar2 != 0) {
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
    FUN_500134b0(0x8876030f);
    return uVar2;
  }
  *param_1 = unaff_EBP;
  return 0;
}



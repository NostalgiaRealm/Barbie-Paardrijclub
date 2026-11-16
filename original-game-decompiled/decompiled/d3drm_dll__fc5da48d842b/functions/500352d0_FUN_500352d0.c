
/* ==== FUN_500352d0 @ 500352d0 ==== 
 * signature: int __cdecl FUN_500352d0(int param_1, int * * * param_2)
 * body: 500352d0-5003550e
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int __cdecl FUN_500352d0(int param_1,int ***param_2)

{
  int **ppiVar1;
  int **ppiVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *unaff_EDI;
  undefined4 *puVar7;
  float *pfVar8;
  int *piVar9;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  
  ppiVar1 = param_2[0x7b];
  ppiVar2 = param_2[0x7a];
  if (*(int ****)(param_1 + 0x20) == param_2) {
    return 0;
  }
  FUN_50034f20(param_1,1);
  pfVar8 = &local_60;
  iVar4 = (*(code *)(*ppiVar2)[6])(ppiVar2,pfVar8,0);
  if (iVar4 == 0) {
    iVar4 = (**(code **)(*unaff_EDI + 0x18))(unaff_EDI,ppiVar1);
    if (iVar4 != 0) {
      if (pfVar8 != (float *)0x0) {
        (**(code **)((int)*pfVar8 + 8))(pfVar8);
      }
      return iVar4;
    }
    puVar6 = (undefined4 *)&stack0xffffff98;
    for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_24 = 0;
    }
    else {
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0xc) + 0x30);
      puVar7 = (undefined4 *)&stack0xffffff98;
      for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    uVar3 = *(uint *)(param_1 + 8);
    fStack_54 = (float)((float10)((uVar3 & 0xff0000) >> 0x10) * (float10)0.00392156862745098);
    local_60 = (float)((float10)(uVar3 >> 8 & 0xff) * (float10)0.00392156862745098);
    piVar5 = (int *)(uVar3 >> 0x18);
    fStack_5c = (float)((float10)(uVar3 & 0xff) * (float10)0.00392156862745098);
    fStack_58 = (float)((float10)piVar5 * (float10)0.00392156862745098);
    piVar9 = piVar5;
    fStack_50 = local_60;
    fStack_4c = fStack_5c;
    fStack_48 = fStack_58;
    if (*(int ****)(param_1 + 0x10) == (int ***)0x0) {
      uStack_20 = 0;
    }
    else {
      piVar5 = FUN_50026570(param_2,*(int ****)(param_1 + 0x10));
      if (piVar5 == (int *)0x0) {
        iStack_18 = 0;
        *(undefined4 *)(param_1 + 0x2c) = 0;
      }
      else {
        iStack_18 = piVar5[0x19];
        *(int **)(param_1 + 0x2c) = piVar5;
      }
    }
    iStack_1c = *(int *)(param_1 + 0x1c);
    if ((*(uint *)(param_1 + 0x18) & 0x38) == 0) {
      iStack_1c = 1;
    }
    if ((1 < iStack_1c) && (*(int *)(param_1 + 0x10) != 0)) {
      iStack_1c = *(int *)(*(int *)(param_1 + 0x10) + 0xb0);
    }
    iVar4 = (**(code **)((int)*pfVar8 + 0x10))(pfVar8,&stack0xffffff98);
    if (iVar4 != 0) {
      if (&local_60 != (float *)0x0) {
        (**(code **)((int)local_60 + 8))(&local_60);
      }
      return iVar4;
    }
    iVar4 = FUN_50035e30((int)param_2,FUN_50034f80,param_1);
    if (iVar4 != 0) {
      if (&local_60 != (float *)0x0) {
        (**(code **)((int)local_60 + 8))(&local_60);
      }
      return DAT_50051afc;
    }
    *(int ****)(param_1 + 0x20) = param_2;
    *(float **)(param_1 + 0x24) = &local_60;
    iVar4 = 0;
    *(int **)(param_1 + 0x28) = piVar9;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(int **)(param_1 + 0x2c) = piVar5;
  }
  return iVar4;
}



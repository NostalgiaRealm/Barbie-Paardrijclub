
/* ==== FUN_004954e0 @ 004954e0 ==== 
 * signature: undefined __fastcall FUN_004954e0(int * param_1)
 * body: 004954e0-0049582a
 */

void __fastcall FUN_004954e0(int *param_1)

{
  undefined4 **ppuVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 **unaff_EBX;
  int *piVar6;
  undefined4 **unaff_ESI;
  int *piVar7;
  undefined4 **ppuStack_48;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  void *local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ee230;
  pvStack_c = ExceptionList;
  piVar7 = (int *)0x0;
  DAT_0080a4e8 = DAT_0080a4e8 + 1;
  piVar6 = *(int **)(param_1[1] + 0x68);
  local_20 = (void *)0x0;
  ppuStack_48 = (undefined4 **)0x495520;
  ExceptionList = &pvStack_c;
  local_24 = FUN_00496540();
  *local_24 = local_24;
  local_24[1] = local_24;
  DAT_0080a4e8 = DAT_0080a4e8 + 1;
  local_4 = 0;
  local_28 = 0;
  ppuStack_48 = (undefined4 **)0x495549;
  local_2c = FUN_00496540();
  *local_2c = local_2c;
  local_2c[1] = local_2c;
  iVar5 = param_1[2];
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((*(int *)(iVar5 + 0xa4) != 0) && (*(short *)(*(int *)(iVar5 + 0xa4) + 0x38) != 0)) {
    *(undefined2 *)(param_1 + 5) = 1;
  }
  local_1c = *(undefined4 *)(iVar5 + 0xac);
  local_18 = *(uint *)(iVar5 + 0xb0);
  local_14 = *(undefined4 *)(iVar5 + 0xb4);
  local_10 = *(undefined4 *)(iVar5 + 0xb8);
  ppuStack_48 = (undefined4 **)0x4955a8;
  piVar2 = (int *)(**(code **)(**(int **)(iVar5 + 0xa0) + 0x28))();
  ppuStack_48 = (undefined4 **)0x4955af;
  (**(code **)(*piVar2 + 0x40))();
  if ((short)param_1[5] == 0) {
    iVar5 = *param_1;
    ppuStack_48 = &local_2c;
    (**(code **)(iVar5 + 0x30))(&local_1c,param_1[1] + 4,&local_24);
    if (param_1[7] == 2) {
      (**(code **)(iVar5 + 0x34))(auStack_34,&stack0xffffffc4);
    }
    else {
      (**(code **)(iVar5 + 0x38))(&stack0xffffffc4);
    }
  }
  if (piVar6 != (int *)0x0) {
    if ((short)param_1[5] == 0) {
      piVar7 = param_1 + (short)param_1[6] * 3 + 8;
    }
    ppuStack_48 = (undefined4 **)param_1[2];
    (**(code **)(*piVar6 + 4))(ppuStack_48[0x28],&local_1c,piVar7);
  }
  puVar3 = *(undefined4 **)(param_1[1] + 4);
  ppuStack_48 = (undefined4 **)
                (uint)(*(int *)(param_1[2] + 0xbc) == *(int *)(*(int *)(param_1[1] + 0x28) + 4));
  (**(code **)(*param_1 + 0x28))(auStack_34,*puVar3,puVar3,0);
  iVar5 = param_1[6];
  ppuVar1 = (undefined4 **)param_1[(short)iVar5 * 3 + 9];
  ppuStack_48 = (undefined4 **)*ppuVar1;
  while (ppuStack_48 != ppuVar1) {
    puVar3 = (undefined4 *)FUN_00459010(&ppuStack_48,(undefined4 *)&stack0xffffffbc);
    FUN_004964b0(param_1 + (short)iVar5 * 3 + 9,(int *)*puVar3);
  }
  piVar7 = (int *)(**(code **)(**(int **)(param_1[2] + 0xa0) + 0x28))();
  (**(code **)(*piVar7 + 0x44))();
  piVar7 = *(int **)(param_1[2] + 0xa4);
  if (piVar7 == (int *)0x0) {
    iVar5 = (int)*(short *)((int)param_1 + 0x1a);
    piVar7 = (int *)param_1[iVar5 * 3 + 9];
    piVar6 = (int *)*piVar7;
    while (piVar6 != piVar7) {
      piVar2 = (int *)*piVar6;
      *(int *)piVar6[1] = *piVar6;
      *(int *)(*piVar6 + 4) = piVar6[1];
      *piVar6 = (int)DAT_0080a4d4;
      DAT_0080a4d4 = piVar6;
      param_1[iVar5 * 3 + 10] = param_1[iVar5 * 3 + 10] + -1;
      piVar6 = piVar2;
    }
  }
  else {
    if ((short)param_1[5] == 0) {
      piVar6 = param_1 + *(short *)((int)param_1 + 0x1a) * 3 + 8;
    }
    else {
      piVar6 = (int *)0x0;
    }
    iVar5 = *(int *)param_1[1];
    uVar4 = (**(code **)(*piVar7 + 0x34))(1);
    (**(code **)(iVar5 + 0x30))(piVar7,auStack_30,piVar6,uVar4);
  }
  *(undefined2 *)(param_1 + 5) = 0;
  local_18 = local_18 & 0xffffff00;
  ppuStack_48 = (undefined4 **)*unaff_ESI;
  while (ppuStack_48 != unaff_ESI) {
    puVar3 = (undefined4 *)FUN_00459010(&ppuStack_48,(undefined4 *)&stack0xffffffbc);
    FUN_00496670(&stack0xffffffc0,(int *)*puVar3);
  }
  *unaff_ESI = DAT_0080a4e4;
  DAT_0080a4e8 = DAT_0080a4e8 + -1;
  DAT_0080a4e4 = unaff_ESI;
  puVar3 = DAT_0080a4d8;
  if (DAT_0080a4e8 == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_0080a4d8 = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_0080a4d8;
    }
    DAT_0080a4e4 = (undefined4 **)0x0;
    DAT_0080a4e0 = 0;
    DAT_0080a4dc = 0;
    DAT_0080a4d8 = (undefined4 *)0x0;
  }
  local_18 = 0xffffffff;
  ppuStack_48 = (undefined4 **)*unaff_EBX;
  while (ppuStack_48 != unaff_EBX) {
    puVar3 = (undefined4 *)FUN_00459010(&ppuStack_48,(undefined4 *)&stack0xffffffbc);
    FUN_00496670(&stack0xffffffc8,(int *)*puVar3);
  }
  *unaff_EBX = DAT_0080a4e4;
  DAT_0080a4e8 = DAT_0080a4e8 + -1;
  DAT_0080a4e4 = unaff_EBX;
  if (DAT_0080a4e8 == 0) {
    FUN_004964e0();
  }
  ExceptionList = local_20;
  return;
}



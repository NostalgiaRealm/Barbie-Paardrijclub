
/* ==== FUN_004584c0 @ 004584c0 ==== 
 * signature: undefined __fastcall FUN_004584c0(int param_1)
 * body: 004584c0-00458714
 */

void __fastcall FUN_004584c0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint unaff_EBX;
  uint unaff_EDI;
  bool bVar6;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *apiStack_34 [2];
  int local_2c;
  undefined4 uStack_28;
  LPVOID pvStack_24;
  undefined4 local_1c;
  undefined2 local_18;
  void *local_14;
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ec2b0;
  pvStack_c = ExceptionList;
  local_1c = 0;
  local_18 = 0;
  local_14 = (void *)((uint)local_14 & 0xffff0000);
  local_10 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_00459020(&local_2c);
  local_4 = CONCAT31(local_4._1_3_,1);
  (**(code **)(*(int *)(*(int *)(param_1 + 4) + 0x10) + 0x1c))(0x6d435479,0xfffffba9);
  iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 4) + 0x10) + 0x14))();
  if (iVar2 != 0) {
    FUN_00460060((void *)(*(int *)(param_1 + 4) + 0x10),(uint *)&stack0xffffffbc);
    piVar4 = apiStack_34[0];
    while (apiStack_34[0] = piVar4, unaff_EBX != 0) {
      unaff_EBX = unaff_EBX - 1;
      FUN_00459250((int *)(param_1 + 8),&piStack_40,*(int *)(param_1 + 8),&uStack_38);
      iVar2 = *(int *)(*(int *)(param_1 + 8) + 4);
      FUN_00460060((void *)(*(int *)(param_1 + 4) + 0x10),(uint *)(iVar2 + 8));
      FUN_0045ffb0((void *)(*(int *)(param_1 + 4) + 0x10),(undefined2 *)(iVar2 + 0x14));
      FUN_00460060((void *)(*(int *)(param_1 + 4) + 0x10),(uint *)&stack0xffffffb8);
      uVar3 = unaff_EDI - 1;
      bVar6 = unaff_EDI != 0;
      unaff_EDI = uVar3;
      piVar4 = apiStack_34[0];
      if (bVar6) {
        do {
          iVar1 = *(int *)(iVar2 + 0xc);
          piVar4 = FUN_00458f90();
          FUN_00458e10(piVar4 + 2,&uStack_28);
          *piVar4 = iVar1;
          piVar4[1] = *(int *)(iVar1 + 4);
          **(undefined4 **)(iVar1 + 4) = piVar4;
          *(int **)(iVar1 + 4) = piVar4;
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
          iVar1 = *(int *)(*(int *)(iVar2 + 0xc) + 4);
          FUN_00460010((void *)(*(int *)(param_1 + 4) + 0x10),(uint *)(iVar1 + 8));
          FUN_0045fed0((void *)(*(int *)(param_1 + 4) + 0x10),(undefined4 *)(iVar1 + 0xc));
          bVar6 = uVar3 != 0;
          uVar3 = uVar3 - 1;
        } while (bVar6);
        unaff_EDI = 0xffffffff;
        piVar4 = apiStack_34[0];
      }
    }
    pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
    piStack_40 = (int *)*piVar4;
    while (piStack_40 != piVar4) {
      puVar5 = (undefined4 *)FUN_00459010(&piStack_40,&uStack_3c);
      FUN_00459100(apiStack_34,(int *)*puVar5);
    }
    *apiStack_34[0] = (int)DAT_0080a438;
    DAT_0080a434 = DAT_0080a434 + -1;
    DAT_0080a438 = apiStack_34[0];
    puVar5 = DAT_0080a430;
    if (DAT_0080a434 == 0) {
      while (puVar5 != (undefined4 *)0x0) {
        DAT_0080a430 = (undefined4 *)*puVar5;
        FUN_007dd9e0((LPVOID)puVar5[1]);
        FUN_007dd9e0(puVar5);
        puVar5 = DAT_0080a430;
      }
      DAT_0080a438 = (int *)0x0;
      DAT_0080a42c = 0;
      DAT_0080a428 = 0;
      DAT_0080a430 = (undefined4 *)0x0;
    }
    pvStack_c = (void *)0xffffffff;
    FUN_007dd9e0(pvStack_24);
    ExceptionList = local_14;
    return;
  }
  pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
  FUN_00459140((int *)apiStack_34);
  pvStack_c = (void *)0xffffffff;
  FUN_007dd9e0(pvStack_24);
  ExceptionList = local_14;
  return;
}




/* ==== FUN_0049ef50 @ 0049ef50 ==== 
 * signature: int * __fastcall FUN_0049ef50(int * param_1)
 * body: 0049ef50-0049f2bb
 */

int * __fastcall FUN_0049ef50(int *param_1)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int *unaff_EBP;
  int *piVar7;
  int *unaff_ESI;
  char *pcVar8;
  int *piVar9;
  char *in_stack_ffffff6c;
  short in_stack_ffffff70;
  char *in_stack_ffffff7c;
  short in_stack_ffffff80;
  char *pcVar10;
  int *piVar11;
  short sVar12;
  undefined4 uVar13;
  int *local_5c;
  int *local_58;
  undefined1 *local_54;
  undefined1 *local_50;
  int *local_4c;
  uint local_48;
  uint local_44;
  char *local_40;
  undefined4 local_3c;
  uint local_38;
  LPVOID pvStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  void *pvStack_28;
  LPVOID pvStack_24;
  undefined1 local_20 [8];
  LPVOID local_18;
  undefined1 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ee6d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_5c = param_1;
  FUN_0049e9f0(param_1);
  piVar7 = param_1 + 4;
  local_4c = param_1 + 5;
  pcVar10 = (char *)0x0;
  local_4 = 0;
  *param_1 = (int)&PTR_FUN_007f6320;
  *local_4c = 0;
  *piVar7 = 0;
  *(undefined2 *)(param_1 + 6) = 1;
  piVar11 = piVar7;
  local_58 = piVar7;
  iVar2 = DirectSoundCreate();
  sVar12 = (short)piVar11;
  if (iVar2 != 0) {
    uVar13 = 0x25;
    local_50 = &stack0xffffff88;
    FUN_004132a0(&stack0xffffff88,s_C__projects_omt_OMT_Classes_OS_S_00808434);
    in_stack_ffffff80 = 0xf;
    in_stack_ffffff7c = (char *)0x49efcb;
    puVar3 = FUN_00449b80(local_20,0xf,iVar2,pcVar10,sVar12,uVar13);
    local_48 = *puVar3;
    local_44 = puVar3[1];
    local_4._0_1_ = 1;
    local_40 = (char *)0x0;
    local_3c = (uint)local_3c._2_2_ << 0x10;
    FUN_00401ff0(&local_40,puVar3 + 2);
    local_38 = puVar3[4];
    pcVar10 = (char *)0x49f00b;
    __CxxThrowException_8(&local_48,&DAT_007f98e8);
    local_4 = (uint)local_4._1_3_ << 8;
    sVar12 = -0xfe7;
    FUN_007dd9e0(local_18);
  }
  local_50 = (undefined1 *)DAT_008253a0;
  if (DAT_008253a0 == 0) {
    uVar13 = 0x28;
    local_54 = &stack0xffffff88;
    FUN_004132a0(&stack0xffffff88,s_C__projects_omt_OMT_Classes_OS_S_00808434);
    in_stack_ffffff80 = 6;
    in_stack_ffffff7c = (char *)0x49f04f;
    puVar3 = FUN_00449b80(local_20,6,0,pcVar10,sVar12,uVar13);
    local_48 = *puVar3;
    local_4._0_1_ = 2;
    local_44 = puVar3[1];
    local_40 = (char *)0x0;
    local_3c = local_3c & 0xffff0000;
    local_54 = (undefined1 *)CONCAT22((short)(local_48 >> 0x10),(short)puVar3[3]);
    FUN_0045f020(&local_40,(short)puVar3[3] + 1);
    pcVar10 = (char *)puVar3[2];
    if (pcVar10 == (char *)0x0) {
      pcVar10 = &DAT_008098d4;
    }
    uVar5 = 0xffffffff;
    do {
      pcVar8 = pcVar10;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar8;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar10 = pcVar8 + -uVar5;
    pcVar8 = local_40;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar8 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar8 = pcVar8 + 1;
    }
    local_3c = CONCAT22(local_3c._2_2_,local_54._0_2_);
    local_38 = puVar3[4];
    __CxxThrowException_8(&local_48,&DAT_007f98e8);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_007dd9e0(local_18);
    piVar7 = local_58;
    param_1 = local_5c;
  }
  piVar11 = (int *)*piVar7;
  iVar2 = (**(code **)(*piVar11 + 0x18))();
  if (iVar2 != 0) {
    uVar13 = 0x2b;
    local_5c = (int *)&stack0xffffff7c;
    FUN_004132a0(&stack0xffffff7c,s_C__projects_omt_OMT_Classes_OS_S_00808434);
    in_stack_ffffff70 = -0xedf;
    puVar4 = FUN_00449b80(auStack_2c,0xf,iVar2,in_stack_ffffff7c,in_stack_ffffff80,uVar13);
    local_54 = (undefined1 *)*puVar4;
    uStack_10 = 3;
    local_50 = (undefined1 *)puVar4[1];
    local_4c = (int *)0x0;
    local_48 = local_48 & 0xffff0000;
    local_5c = (int *)CONCAT22((short)((uint)local_54 >> 0x10),*(short *)(puVar4 + 3));
    FUN_0045f020(&local_4c,*(short *)(puVar4 + 3) + 1);
    pcVar10 = (char *)puVar4[2];
    if (pcVar10 == (char *)0x0) {
      pcVar10 = &DAT_008098d4;
    }
    uVar5 = 0xffffffff;
    do {
      pcVar8 = pcVar10;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar8;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    piVar7 = (int *)(pcVar8 + -uVar5);
    piVar9 = local_4c;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *piVar9 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar9 = piVar9 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(char *)piVar9 = (char)*piVar7;
      piVar7 = (int *)((int)piVar7 + 1);
      piVar9 = (int *)((int)piVar9 + 1);
    }
    local_48 = CONCAT22(local_48._2_2_,local_5c._0_2_);
    local_44 = puVar4[4];
    __CxxThrowException_8(&local_54,&DAT_007f98e8);
    uStack_10 = 0;
    FUN_007dd9e0(pvStack_24);
    piVar7 = unaff_EBP;
    param_1 = unaff_ESI;
  }
  local_40 = (char *)0x14;
  local_3c = 1;
  local_38 = 0;
  pvStack_34 = (LPVOID)0x0;
  uStack_30 = 0;
  iVar2 = (**(code **)(*(int *)*piVar7 + 0xc))();
  if (iVar2 != 0) {
    uVar13 = 0x36;
    FUN_004132a0(&stack0xffffff6c,s_C__projects_omt_OMT_Classes_OS_S_00808434);
    puVar4 = FUN_00449b80(&local_3c,0xf,iVar2,in_stack_ffffff6c,in_stack_ffffff70,uVar13);
    local_20[0] = 4;
    local_5c = (int *)0x0;
    local_58 = (int *)((uint)local_58 & 0xffff0000);
    sVar12 = *(short *)(puVar4 + 3);
    FUN_0045f020(&local_5c,sVar12 + 1);
    pcVar10 = (char *)puVar4[2];
    if (pcVar10 == (char *)0x0) {
      pcVar10 = &DAT_008098d4;
    }
    uVar5 = 0xffffffff;
    do {
      pcVar8 = pcVar10;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar8;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    piVar7 = (int *)(pcVar8 + -uVar5);
    piVar9 = local_5c;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *piVar9 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar9 = piVar9 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(char *)piVar9 = (char)*piVar7;
      piVar7 = (int *)((int)piVar7 + 1);
      piVar9 = (int *)((int)piVar9 + 1);
    }
    local_58 = (int *)CONCAT22(local_58._2_2_,sVar12);
    local_54 = (undefined1 *)puVar4[4];
    __CxxThrowException_8(&stack0xffffff9c,&DAT_007f98e8);
    local_20[0] = 0;
    param_1 = piVar11;
    FUN_007dd9e0(pvStack_34);
  }
  ExceptionList = pvStack_28;
  return param_1;
}



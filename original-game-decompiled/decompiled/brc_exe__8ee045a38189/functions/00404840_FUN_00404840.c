
/* ==== FUN_00404840 @ 00404840 ==== 
 * signature: undefined4 * __stdcall FUN_00404840(undefined4 param_1, short param_2)
 * body: 00404840-00404ad3
 */

undefined4 * FUN_00404840(undefined4 param_1,short param_2)

{
  char cVar1;
  short sVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  LPVOID in_stack_ffffff58;
  undefined4 in_stack_ffffff5c;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined4 *local_88 [2];
  undefined1 *local_80;
  char *local_7c;
  short local_78;
  undefined4 local_74 [4];
  undefined4 local_64 [8];
  int local_44 [14];
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e980b;
  pvStack_c = ExceptionList;
  sVar2 = (short)DAT_008098fc;
  local_7c = (char *)0x0;
  local_78 = 0;
  ExceptionList = &pvStack_c;
  FUN_0045f020(&local_7c,sVar2 + 1);
  pcVar8 = DAT_008098f8;
  if (DAT_008098f8 == (char *)0x0) {
    pcVar8 = &DAT_008098d4;
  }
  uVar6 = 0xffffffff;
  do {
    pcVar9 = pcVar8;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar8 = pcVar9 + -uVar6;
  pcVar9 = local_7c;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar9 = pcVar9 + 1;
  }
  local_4 = 0;
  local_78 = sVar2;
  FUN_0045f0f0(&local_7c);
  puVar11 = (undefined1 *)0x6e756c6c;
  uVar10 = 0x6e756c6c;
  local_80 = &stack0xffffff58;
  FUN_00401f80(&stack0xffffff58,&local_7c);
  FUN_0045f300(local_74,in_stack_ffffff58,in_stack_ffffff5c,uVar10,puVar11);
  local_4._0_1_ = 1;
  FUN_0045e500(local_64);
  local_4._0_1_ = 2;
  FUN_0045efe0(local_64,local_74);
  local_80 = operator_new(0x34);
  local_4._0_1_ = 3;
  if (local_80 == (void *)0x0) {
    local_88[0] = (undefined4 *)0x0;
  }
  else {
    local_88[0] = FUN_0045f920(local_80,1);
  }
  local_4._0_1_ = 2;
  uVar10 = FUN_0045eac0((int)local_64);
  if ((short)uVar10 != 0) {
    FUN_0045e820(local_64,2,0,1);
    FUN_00460380(local_44,(int)local_64);
    local_4._0_1_ = 4;
    (**(code **)(local_44[0] + 0x30))();
    iVar4 = (**(code **)(local_44[0] + 0x34))();
    if (iVar4 != 0) {
      FUN_00460760(local_44,0x43616e76);
      if (local_88[0] == (undefined4 *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(*(int *)(local_88[0][1] + 4) + 4 + (int)local_88[0]);
      }
      FUN_00460360(local_44,piVar5);
      FUN_0045e9a0((int)local_64);
      if (param_2 != 0) {
        FUN_00404c40((int *)local_88);
      }
      puVar3 = local_88[0];
      local_4._0_1_ = 2;
      FUN_004604b0(local_44);
      local_4._0_1_ = 1;
      FUN_0045e580(local_64);
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_0045f460(local_74);
      local_4 = 0xffffffff;
      FUN_007dd9e0(local_7c);
      ExceptionList = pvStack_c;
      return puVar3;
    }
    local_4._0_1_ = 2;
    FUN_004604b0(local_44);
  }
  FUN_0045e9a0((int)local_64);
  if (local_88[0] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)(*(int *)(local_88[0][1] + 4) + 4 + (int)local_88[0]))();
  }
  local_4._0_1_ = 1;
  FUN_0045e580(local_64);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0045f460(local_74);
  local_4 = 0xffffffff;
  FUN_007dd9e0(local_7c);
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}



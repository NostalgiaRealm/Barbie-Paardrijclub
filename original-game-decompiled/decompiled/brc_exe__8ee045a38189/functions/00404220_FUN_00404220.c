
/* ==== FUN_00404220 @ 00404220 ==== 
 * signature: undefined2 __stdcall FUN_00404220(void)
 * body: 00404220-004043e9
 */

undefined2 FUN_00404220(void)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  void *this;
  int *this_00;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined2 uVar7;
  LPVOID unaff_EBP;
  char *pcVar8;
  char *pcVar9;
  LPVOID in_stack_ffffffb4;
  undefined4 in_stack_ffffffb8;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined4 local_2c;
  undefined4 *local_28;
  char *local_24;
  short local_20;
  void *local_1c [2];
  uint uStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9766;
  pvStack_c = ExceptionList;
  sVar2 = (short)DAT_008098fc;
  local_24 = (char *)0x0;
  local_20 = 0;
  ExceptionList = &pvStack_c;
  FUN_0045f020(&local_24,sVar2 + 1);
  pcVar8 = DAT_008098f8;
  if (DAT_008098f8 == (char *)0x0) {
    pcVar8 = &DAT_008098d4;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar9 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar8 = pcVar9 + -uVar5;
  pcVar9 = local_24;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar9 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar9 = pcVar9 + 1;
  }
  local_4 = 0;
  local_20 = sVar2;
  FUN_0045f0f0(&local_24);
  puVar11 = (undefined1 *)0x6e756c6c;
  uVar10 = 0x6e756c6c;
  local_28 = (undefined4 *)&stack0xffffffb4;
  FUN_00401f80(&stack0xffffffb4,&local_24);
  FUN_0045f300(local_1c,in_stack_ffffffb4,in_stack_ffffffb8,uVar10,puVar11);
  local_4._0_1_ = 1;
  local_28 = operator_new(0x20);
  local_4._0_1_ = 2;
  if (local_28 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0045e500(local_28);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  (**(code **)(*piVar3 + 0x1c))();
  (**(code **)(*piVar3 + 0x24))();
  this = operator_new(0x38);
  uStack_14._0_1_ = 3;
  if (this == (void *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = FUN_00460380(this,(int)piVar3);
  }
  uStack_14 = CONCAT31(uStack_14._1_3_,1);
  iVar4 = FUN_004043f0(this_00);
  if (iVar4 == 0) {
    uVar7 = 0;
  }
  else {
    (**(code **)(*this_00 + 0x1c))(0x43616e76,iVar4);
    (**(code **)(*this_00 + 0x18))(0);
    if (pvStack_c == (void *)0x0) {
      FUN_00460340(this_00,(int *)0x0);
      uVar7 = 1;
    }
    else {
      FUN_00460340(this_00,(int *)(*(int *)(*(int *)((int)pvStack_c + 4) + 4) + 4 + (int)pvStack_c))
      ;
      uVar7 = 1;
    }
  }
  if (this_00 != (int *)0x0) {
    (**(code **)*this_00)(1);
  }
  (**(code **)(*piVar3 + 0x28))();
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)(1);
  }
  uStack_14 = uStack_14 & 0xffffff00;
  FUN_0045f460(&local_2c);
  uStack_14 = 0xffffffff;
  FUN_007dd9e0(unaff_EBP);
  ExceptionList = local_1c[0];
  return uVar7;
}



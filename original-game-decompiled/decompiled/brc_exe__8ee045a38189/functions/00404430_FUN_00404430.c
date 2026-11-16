
/* ==== FUN_00404430 @ 00404430 ==== 
 * signature: undefined __stdcall FUN_00404430(void)
 * body: 00404430-004045a6
 */

void FUN_00404430(void)

{
  char cVar1;
  short sVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *this;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  LPVOID in_stack_ffffffb8;
  undefined4 in_stack_ffffffbc;
  undefined4 uVar10;
  undefined1 *puVar11;
  uint *puVar12;
  char *local_24;
  short local_20;
  uint local_1c [2];
  undefined1 uStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9796;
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
  pcVar9 = local_24;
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
  local_20 = sVar2;
  FUN_0045f0f0(&local_24);
  puVar11 = (undefined1 *)0x6e756c6c;
  uVar10 = 0x6e756c6c;
  FUN_00401f80(&stack0xffffffb8,&local_24);
  FUN_0045f300(local_1c,in_stack_ffffffb8,in_stack_ffffffbc,uVar10,puVar11);
  local_4._0_1_ = 1;
  puVar3 = operator_new(0x20);
  local_4._0_1_ = 2;
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_0045e500(puVar3);
  }
  puVar12 = local_1c;
  local_4 = CONCAT31(local_4._1_3_,1);
  (**(code **)(*piVar4 + 0x1c))();
  (**(code **)(*piVar4 + 0x24))();
  this = operator_new(0x38);
  uStack_14 = 3;
  if (this == (void *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_00460380(this,(int)piVar4);
  }
  uStack_14 = 1;
  (**(code **)(*piVar5 + 0x20))(0x43616e76,pvStack_c);
  if (piVar5 != (int *)0x0) {
    (**(code **)*piVar5)(1);
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)(1);
  }
  local_1c[0] = local_1c[0] & 0xffffff00;
  FUN_0045f460((undefined4 *)&stack0xffffffcc);
  local_1c[0] = 0xffffffff;
  FUN_007dd9e0(puVar12);
  ExceptionList = local_24;
  return;
}



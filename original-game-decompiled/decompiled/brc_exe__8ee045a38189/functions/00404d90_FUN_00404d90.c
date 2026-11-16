
/* ==== FUN_00404d90 @ 00404d90 ==== 
 * signature: undefined __stdcall FUN_00404d90(void)
 * body: 00404d90-00404eaf
 */

void FUN_00404d90(void)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  LPVOID in_stack_ffffff9c;
  undefined4 in_stack_ffffffa0;
  undefined4 uVar7;
  undefined1 *puVar8;
  char *local_44;
  short local_40;
  undefined4 local_3c [4];
  int local_2c [8];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9858;
  local_c = ExceptionList;
  sVar2 = (short)DAT_008098fc;
  local_44 = (char *)0x0;
  local_40 = 0;
  ExceptionList = &local_c;
  FUN_0045f020(&local_44,sVar2 + 1);
  pcVar5 = DAT_008098f8;
  if (DAT_008098f8 == (char *)0x0) {
    pcVar5 = &DAT_008098d4;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = local_44;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  local_4 = 0;
  local_40 = sVar2;
  FUN_0045f0f0(&local_44);
  puVar8 = (undefined1 *)0x6e756c6c;
  uVar7 = 0x6e756c6c;
  FUN_00401f80(&stack0xffffff9c,&local_44);
  FUN_0045f300(local_3c,in_stack_ffffff9c,in_stack_ffffffa0,uVar7,puVar8);
  local_4._0_1_ = 1;
  FUN_0045e500(local_2c);
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0045efe0(local_2c,local_3c);
  uVar7 = FUN_0045eac0((int)local_2c);
  if ((short)uVar7 != 0) {
    FUN_0045ed70(local_2c);
  }
  local_4._0_1_ = 1;
  FUN_0045e580(local_2c);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0045f460(local_3c);
  local_4 = 0xffffffff;
  FUN_007dd9e0(local_44);
  ExceptionList = local_c;
  return;
}



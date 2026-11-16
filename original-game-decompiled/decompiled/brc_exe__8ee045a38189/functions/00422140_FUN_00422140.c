
/* ==== FUN_00422140 @ 00422140 ==== 
 * signature: undefined __fastcall FUN_00422140(int param_1)
 * body: 00422140-004223f2
 */

void __fastcall FUN_00422140(int param_1)

{
  char *pcVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  LPVOID in_stack_ffffff94;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  char *local_44;
  uint local_40;
  undefined4 local_3c [4];
  undefined4 local_2c [8];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eabd8;
  local_c = ExceptionList;
  pcVar1 = (char *)(param_1 + 0x1ce);
  if (*(int *)(*(int *)(param_1 + 0x1e4) + 0xc) == 0) {
    iVar4 = *(int *)(param_1 + 0x1b8);
    ExceptionList = &local_c;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    *(undefined2 *)(iVar4 + 0x404) = 0;
  }
  else {
    ExceptionList = &local_c;
    pcVar1[0] = '\x01';
    pcVar1[1] = '\0';
    *(undefined2 *)(*(int *)(param_1 + 0x1b8) + 0x404) = 1;
  }
  if (*(int *)(*(int *)(param_1 + 0x1ec) + 0xc) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x1b8) + 0x268) = 0;
    *(undefined2 *)(param_1 + 0x1d0) = 1;
    *(undefined2 *)(*(int *)(param_1 + 0x1b8) + 0x406) = 1;
  }
  else {
    *(undefined2 *)(param_1 + 0x1d0) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x1b8) + 0x406) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x1b8) + 0x268) = 1;
  }
  if (*(int *)(*(int *)(param_1 + 500) + 0xc) == 0) {
    *(undefined2 *)(param_1 + 0x1d2) = 1;
    *(undefined2 *)(*(int *)(param_1 + 0x1b8) + 0x408) = 1;
  }
  else {
    *(undefined2 *)(param_1 + 0x1d2) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x1b8) + 0x408) = 0;
  }
  pcVar8 = *(char **)(*(int *)(param_1 + 0x1b8) + 0xdc);
  if (pcVar8 == (char *)0x0) {
    pcVar8 = &DAT_008098d4;
  }
  iVar4 = -1;
  local_44 = (char *)0x0;
  local_40 = local_40 & 0xffff0000;
  pcVar10 = pcVar8;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != '\0');
  sVar7 = ~(ushort)iVar4 - 1;
  FUN_0045f020(&local_44,~(ushort)iVar4);
  uVar5 = 0xffffffff;
  do {
    pcVar10 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar8 + 1;
    cVar2 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar2 != '\0');
  uVar5 = ~uVar5;
  pcVar8 = pcVar10 + -uVar5;
  pcVar10 = local_44;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  local_4 = 0;
  sVar3 = sVar7 + (short)DAT_00809fe4;
  local_40._0_2_ = sVar7;
  FUN_0045f020(&local_44,sVar3 + 1);
  pcVar8 = DAT_00809fe0;
  if (DAT_00809fe0 == (char *)0x0) {
    pcVar8 = &DAT_008098d4;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar10 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar8 + 1;
    cVar2 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar2 != '\0');
  uVar5 = ~uVar5;
  iVar4 = -1;
  pcVar8 = local_44;
  do {
    pcVar9 = pcVar8;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar9 = pcVar8 + 1;
    cVar2 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar2 != '\0');
  pcVar8 = pcVar10 + -uVar5;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  pcVar8 = local_44;
  if (local_44 == (char *)0x0) {
    pcVar8 = &DAT_008098d4;
  }
  uVar11 = 0x4222ee;
  local_40._0_2_ = sVar3;
  CreateDirectoryA(pcVar8,(LPSECURITY_ATTRIBUTES)0x0);
  sVar7 = (short)DAT_00809ff4 + (short)local_40;
  FUN_0045f020(&local_44,sVar7 + 1);
  pcVar8 = DAT_00809ff0;
  if (DAT_00809ff0 == (char *)0x0) {
    pcVar8 = &DAT_008098d4;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar10 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar8 + 1;
    cVar2 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar2 != '\0');
  uVar5 = ~uVar5;
  iVar4 = -1;
  pcVar8 = local_44;
  do {
    pcVar9 = pcVar8;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar9 = pcVar8 + 1;
    cVar2 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar2 != '\0');
  pcVar8 = pcVar10 + -uVar5;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  local_40 = CONCAT22(local_40._2_2_,sVar7);
  FUN_0045e500(local_2c);
  puVar13 = (undefined1 *)0x6e756c6c;
  uVar12 = 0x6e756c6c;
  local_4._0_1_ = 1;
  FUN_00401f80(&stack0xffffff94,&local_44);
  FUN_0045f300(local_3c,in_stack_ffffff94,uVar11,uVar12,puVar13);
  local_4._0_1_ = 2;
  FUN_0045efe0(local_2c,local_3c);
  FUN_0045e820(local_2c,0,0,1);
  FUN_0045ec30(local_2c,pcVar1,8);
  FUN_0045e9a0((int)local_2c);
  local_4._0_1_ = 1;
  FUN_0045f460(local_3c);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0045e580(local_2c);
  local_4 = 0xffffffff;
  FUN_007dd9e0(local_44);
  ExceptionList = local_c;
  return;
}



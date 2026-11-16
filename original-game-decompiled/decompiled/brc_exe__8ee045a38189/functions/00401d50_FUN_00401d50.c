
/* ==== FUN_00401d50 @ 00401d50 ==== 
 * signature: undefined __cdecl FUN_00401d50(char * param_1, undefined4 param_2)
 * body: 00401d50-00401f5e
 */

void __cdecl FUN_00401d50(char *param_1,undefined4 param_2)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 auStack_7c [8];
  undefined4 uStack_74;
  undefined4 local_60 [13];
  char *local_2c;
  undefined4 local_28;
  char *local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  uint local_8;
  
  pcStack_c = FUN_007e9713;
  local_10 = ExceptionList;
  local_14 = &stack0xffffff94;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_0045e500(local_60);
  local_8._0_1_ = 1;
  uStack_74 = 0x401d89;
  local_18 = operator_new(0x10);
  local_8._0_1_ = 2;
  if (local_18 == (undefined4 *)0x0) {
    local_18 = (int *)0x0;
  }
  else {
    local_18 = FUN_0045f1b0(local_18);
  }
  local_2c = (char *)0x0;
  local_28 = (uint)local_28._2_2_ << 0x10;
  local_8._0_1_ = 3;
  uStack_74 = 0x401dbd;
  FUN_0045f0b0(&local_2c);
  local_24 = (char *)0x0;
  local_20 = (uint)local_20._2_2_ << 0x10;
  uStack_74 = 0x401dd1;
  FUN_00401ff0(&local_24,&DAT_00809a48);
  local_8._0_1_ = 4;
  sVar2 = (short)local_20 + (short)DAT_00809a54;
  uStack_74 = 0x401ded;
  FUN_0045f020(&local_24,sVar2 + 1);
  pcVar8 = DAT_00809a50;
  if (DAT_00809a50 == (char *)0x0) {
    pcVar8 = &DAT_008098d4;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar10 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar6 = -1;
  pcVar8 = local_24;
  do {
    pcVar9 = pcVar8;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  pcVar8 = pcVar10 + -uVar5;
  pcVar10 = pcVar9 + -1;
  for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  sVar3 = sVar2 + (short)local_28;
  uStack_74 = 0x401e37;
  local_20._0_2_ = sVar2;
  FUN_0045f020(&local_24,sVar3 + 1);
  pcVar8 = local_2c;
  if (local_2c == (char *)0x0) {
    pcVar8 = &DAT_008098d4;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar10 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar6 = -1;
  pcVar8 = local_24;
  do {
    pcVar9 = pcVar8;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  pcVar8 = pcVar10 + -uVar5;
  pcVar10 = pcVar9 + -1;
  for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  sVar2 = sVar3 + (short)DAT_00809a44;
  uStack_74 = 0x401e80;
  local_20._0_2_ = sVar3;
  FUN_0045f020(&local_24,sVar2 + 1);
  pcVar8 = DAT_00809a40;
  if (DAT_00809a40 == (char *)0x0) {
    pcVar8 = &DAT_008098d4;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar10 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar6 = -1;
  pcVar8 = local_24;
  do {
    pcVar9 = pcVar8;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  pcVar8 = pcVar10 + -uVar5;
  pcVar10 = pcVar9 + -1;
  for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  uStack_74 = 0x6e756c6c;
  local_1c = auStack_7c;
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  local_20 = CONCAT22(local_20._2_2_,sVar2);
  FUN_00401f80(auStack_7c,&local_24);
  piVar4 = local_18;
  (**(code **)(*local_18 + 8))();
  DAT_00809a60 = param_2;
  local_8._0_1_ = 3;
  FUN_007dd9e0(local_24);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_007dd9e0(local_2c);
  FUN_0045efe0(local_60,piVar4);
  FUN_0045e820(local_60,0,0,1);
  FUN_0045ec30(local_60,param_1,0x150);
  FUN_0045e9a0((int)local_60);
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)(1);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_0045e580(local_60);
  ExceptionList = local_10;
  return;
}



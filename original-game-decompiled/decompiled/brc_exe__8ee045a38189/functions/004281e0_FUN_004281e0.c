
/* ==== FUN_004281e0 @ 004281e0 ==== 
 * signature: undefined4 __cdecl FUN_004281e0(char * param_1, undefined4 param_2)
 * body: 004281e0-00428415
 */

undefined4 __cdecl FUN_004281e0(char *param_1,undefined4 param_2)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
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
  
  pcStack_c = FUN_007eaf53;
  local_10 = ExceptionList;
  local_14 = &stack0xffffff94;
  local_8 = 0;
  DAT_00809a60 = param_2;
  ExceptionList = &local_10;
  FUN_0045e500(local_60);
  local_8._0_1_ = 1;
  uStack_74 = 0x428222;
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
  uStack_74 = 0x428253;
  FUN_0045f0b0(&local_2c);
  local_24 = (char *)0x0;
  local_20 = (uint)local_20._2_2_ << 0x10;
  uStack_74 = 0x428267;
  FUN_00401ff0(&local_24,&DAT_00809a48);
  local_8._0_1_ = 4;
  sVar2 = (short)local_20 + (short)DAT_00809a54;
  uStack_74 = 0x428282;
  FUN_0045f020(&local_24,sVar2 + 1);
  pcVar9 = DAT_00809a50;
  if (DAT_00809a50 == (char *)0x0) {
    pcVar9 = &DAT_008098d4;
  }
  uVar6 = 0xffffffff;
  do {
    pcVar11 = pcVar9;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar11 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar7 = -1;
  pcVar9 = local_24;
  do {
    pcVar10 = pcVar9;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    pcVar10 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar10;
  } while (cVar1 != '\0');
  pcVar9 = pcVar11 + -uVar6;
  pcVar11 = pcVar10 + -1;
  for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  sVar3 = sVar2 + (short)local_28;
  uStack_74 = 0x4282cc;
  local_20._0_2_ = sVar2;
  FUN_0045f020(&local_24,sVar3 + 1);
  pcVar9 = local_2c;
  if (local_2c == (char *)0x0) {
    pcVar9 = &DAT_008098d4;
  }
  uVar6 = 0xffffffff;
  do {
    pcVar11 = pcVar9;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar11 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar7 = -1;
  pcVar9 = local_24;
  do {
    pcVar10 = pcVar9;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    pcVar10 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar10;
  } while (cVar1 != '\0');
  pcVar9 = pcVar11 + -uVar6;
  pcVar11 = pcVar10 + -1;
  for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  sVar2 = sVar3 + (short)DAT_00809a44;
  uStack_74 = 0x428315;
  local_20._0_2_ = sVar3;
  FUN_0045f020(&local_24,sVar2 + 1);
  pcVar9 = DAT_00809a40;
  if (DAT_00809a40 == (char *)0x0) {
    pcVar9 = &DAT_008098d4;
  }
  uVar6 = 0xffffffff;
  do {
    pcVar11 = pcVar9;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar11 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar7 = -1;
  pcVar9 = local_24;
  do {
    pcVar10 = pcVar9;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    pcVar10 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar10;
  } while (cVar1 != '\0');
  pcVar9 = pcVar11 + -uVar6;
  pcVar11 = pcVar10 + -1;
  for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  uStack_74 = 0x6e756c6c;
  local_1c = auStack_7c;
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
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
  uVar5 = FUN_0045eac0((int)local_60);
  if ((short)uVar5 == 1) {
    FUN_0045e820(local_60,1,0,1);
    FUN_0045eaf0(local_60,param_1,0x150);
    FUN_0045e9a0((int)local_60);
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)(1);
  }
  FUN_00411980(*(undefined4 *)(param_1 + 0x10));
  local_8 = local_8 & 0xffffff00;
  FUN_0045e580(local_60);
  ExceptionList = local_10;
  return 1;
}



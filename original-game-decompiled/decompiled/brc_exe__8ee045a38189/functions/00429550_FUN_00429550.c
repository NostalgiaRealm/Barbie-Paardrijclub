
/* ==== FUN_00429550 @ 00429550 ==== 
 * signature: uint __stdcall FUN_00429550(void)
 * body: 00429550-0042978e
 */

uint FUN_00429550(void)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined2 extraout_var;
  uint uVar7;
  uint uVar8;
  int iVar9;
  LPVOID unaff_EBX;
  LPVOID unaff_ESI;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  undefined1 auStack_60 [8];
  undefined4 uStack_58;
  char *local_3c;
  short local_38;
  char *local_34;
  undefined4 local_30;
  undefined4 local_2c [4];
  void *pvStack_1c;
  int iStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb023;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0045e500(local_2c);
  local_4 = 0;
  uStack_58 = 0x429582;
  puVar4 = operator_new(0x10);
  local_4._0_1_ = 1;
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_0045f1b0(puVar4);
  }
  local_34 = (char *)0x0;
  local_30 = (uint)local_30._2_2_ << 0x10;
  local_4._0_1_ = 2;
  uStack_58 = 0x4295bb;
  FUN_0045f0b0(&local_34);
  local_3c = (char *)0x0;
  local_38 = 0;
  sVar3 = (short)DAT_00809a4c;
  uStack_58 = 0x4295d7;
  FUN_0045f020(&local_3c,sVar3 + 1);
  pcVar10 = DAT_00809a48;
  if (DAT_00809a48 == (char *)0x0) {
    pcVar10 = &DAT_008098d4;
  }
  uVar7 = 0xffffffff;
  do {
    pcVar12 = pcVar10;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar12 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar12;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar10 = pcVar12 + -uVar7;
  pcVar12 = local_3c;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar12 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar12 = pcVar12 + 1;
  }
  local_4 = CONCAT31(local_4._1_3_,3);
  sVar2 = sVar3 + (short)DAT_00809a54;
  uStack_58 = 0x429623;
  local_38 = sVar3;
  FUN_0045f020(&local_3c,sVar2 + 1);
  pcVar10 = DAT_00809a50;
  if (DAT_00809a50 == (char *)0x0) {
    pcVar10 = &DAT_008098d4;
  }
  uVar7 = 0xffffffff;
  do {
    pcVar12 = pcVar10;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar12 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar12;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  iVar9 = -1;
  pcVar10 = local_3c;
  do {
    pcVar11 = pcVar10;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    pcVar11 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar11;
  } while (cVar1 != '\0');
  pcVar10 = pcVar12 + -uVar7;
  pcVar12 = pcVar11 + -1;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar12 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar12 = pcVar12 + 1;
  }
  sVar3 = sVar2 + (short)local_30;
  uStack_58 = 0x429671;
  local_38 = sVar2;
  FUN_0045f020(&local_3c,sVar3 + 1);
  pcVar10 = local_34;
  if (local_34 == (char *)0x0) {
    pcVar10 = &DAT_008098d4;
  }
  uVar7 = 0xffffffff;
  do {
    pcVar12 = pcVar10;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar12 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar12;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  iVar9 = -1;
  pcVar10 = local_3c;
  do {
    pcVar11 = pcVar10;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    pcVar11 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar11;
  } while (cVar1 != '\0');
  pcVar10 = pcVar12 + -uVar7;
  pcVar12 = pcVar11 + -1;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar12 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar12 = pcVar12 + 1;
  }
  sVar2 = sVar3 + (short)DAT_00809a44;
  uStack_58 = 0x4296be;
  local_38 = sVar3;
  FUN_0045f020(&local_3c,sVar2 + 1);
  pcVar10 = DAT_00809a40;
  if (DAT_00809a40 == (char *)0x0) {
    pcVar10 = &DAT_008098d4;
  }
  uVar7 = 0xffffffff;
  do {
    pcVar12 = pcVar10;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar12 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar12;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  iVar9 = -1;
  pcVar10 = local_3c;
  do {
    pcVar11 = pcVar10;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    pcVar11 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar11;
  } while (cVar1 != '\0');
  pcVar10 = pcVar12 + -uVar7;
  pcVar12 = pcVar11 + -1;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar12 = pcVar12 + 4;
  }
  uStack_58 = 0x6e756c6c;
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar12 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar12 = pcVar12 + 1;
  }
  local_38 = sVar2;
  FUN_00401f80(auStack_60,&local_3c);
  (**(code **)(*piVar5 + 8))();
  DAT_00809a60 = pvStack_c;
  iStack_14._0_1_ = 2;
  FUN_007dd9e0(unaff_ESI);
  iStack_14 = (uint)iStack_14._1_3_ << 8;
  FUN_007dd9e0(unaff_EBX);
  FUN_0045efe0(&local_3c,piVar5);
  uVar6 = FUN_0045eac0((int)&local_3c);
  if (piVar5 != (int *)0x0) {
    (**(code **)*piVar5)(1);
  }
  iStack_14 = 0xffffffff;
  FUN_0045e580(&local_3c);
  ExceptionList = pvStack_1c;
  return CONCAT22(extraout_var,(short)uVar6);
}



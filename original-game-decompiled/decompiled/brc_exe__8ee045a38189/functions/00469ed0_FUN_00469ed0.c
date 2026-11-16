
/* ==== FUN_00469ed0 @ 00469ed0 ==== 
 * signature: undefined4 * __fastcall FUN_00469ed0(undefined4 * param_1)
 * body: 00469ed0-0046a110
 */

undefined4 * __fastcall FUN_00469ed0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  HPEN pHVar4;
  DWORD DVar5;
  undefined4 *puVar6;
  HBRUSH pHVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  short sVar12;
  undefined4 uVar13;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  short local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  LPVOID local_18;
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_007ecd8b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  local_4 = 0;
  *(ushort *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  *param_1 = &PTR_FUN_007f50f8;
  param_1[1] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  FUN_0046a1f0((int)param_1);
  iVar2 = param_1[0x10];
  uVar3 = FUN_00469d10((ushort *)(param_1 + 8));
  sVar12 = 1;
  pcVar11 = (char *)0x0;
  pHVar4 = CreatePen(0,1,uVar3);
  *(HPEN *)(iVar2 + 8) = pHVar4;
  if (pHVar4 == (HPEN)0x0) {
    uVar13 = 0x35;
    FUN_004132a0(&stack0xffffff9c,s_C__projects_omt_OMT_Classes_OS_S_0080793c);
    local_4 = local_4 & 0xffffff00;
    DVar5 = GetLastError();
    puVar6 = FUN_00449b80(local_20,0xf,DVar5,pcVar11,sVar12,uVar13);
    local_34 = *puVar6;
    local_4._0_1_ = 2;
    local_30 = puVar6[1];
    local_2c = (char *)0x0;
    local_28 = 0;
    sVar12 = *(short *)(puVar6 + 3);
    FUN_0045f020(&local_2c,sVar12 + 1);
    pcVar11 = (char *)puVar6[2];
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_008098d4;
    }
    uVar8 = 0xffffffff;
    do {
      pcVar10 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar10 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar10;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar11 = pcVar10 + -uVar8;
    pcVar10 = local_2c;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar10 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar10 = pcVar10 + 1;
    }
    local_24 = puVar6[4];
    pcVar11 = (char *)0x46a010;
    local_28 = sVar12;
    __CxxThrowException_8(&local_34,&DAT_007f98e8);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_007dd9e0(local_18);
  }
  sVar12 = -0x5fd0;
  pHVar7 = CreateSolidBrush(uVar3);
  *(HBRUSH *)(iVar2 + 0x10) = pHVar7;
  if (pHVar7 == (HBRUSH)0x0) {
    uVar13 = 0x38;
    FUN_004132a0(&stack0xffffff9c,s_C__projects_omt_OMT_Classes_OS_S_0080793c);
    local_4 = local_4 & 0xffffff00;
    DVar5 = GetLastError();
    puVar6 = FUN_00449b80(local_20,0xf,DVar5,pcVar11,sVar12,uVar13);
    local_34 = *puVar6;
    local_30 = puVar6[1];
    local_2c = (char *)0x0;
    local_28 = 0;
    sVar12 = *(short *)(puVar6 + 3);
    local_4._0_1_ = 4;
    FUN_0045f020(&local_2c,sVar12 + 1);
    pcVar11 = (char *)puVar6[2];
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_008098d4;
    }
    uVar3 = 0xffffffff;
    do {
      pcVar10 = pcVar11;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar10 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar10;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar11 = pcVar10 + -uVar3;
    pcVar10 = local_2c;
    for (uVar8 = uVar3 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar10 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar10 = pcVar10 + 1;
    }
    local_24 = puVar6[4];
    local_28 = sVar12;
    __CxxThrowException_8(&local_34,&DAT_007f98e8);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_007dd9e0(local_18);
  }
  ExceptionList = local_c;
  return param_1;
}



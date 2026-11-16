
/* ==== FUN_00411fc0 @ 00411fc0 ==== 
 * signature: undefined __fastcall FUN_00411fc0(int * param_1)
 * body: 00411fc0-004123c1
 */

void __fastcall FUN_00411fc0(int *param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int *piVar7;
  DWORD DVar8;
  uint uVar9;
  uint uVar10;
  void *unaff_ESI;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  int *piVar14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea0b1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = FUN_0044b040(param_1);
  if (iVar4 == 0) {
    FUN_0044b1c0(param_1);
    ExceptionList = local_c;
    return;
  }
  param_1[0x5d] = 10;
  param_1[0x5e] = 0;
  param_1[0x5f] = 400;
  *(undefined1 *)(param_1 + 0x60) = 0x31;
  FUN_0044d2f0(param_1,s_commonhd_omt_00801a68,0,0);
  FUN_0044d2f0(param_1,s_common_omt_00801a5c,0,0);
  pcVar11 = (char *)param_1[0x37];
  if (pcVar11 == (char *)0x0) {
    pcVar11 = &DAT_008098d4;
  }
  iVar4 = -1;
  pcVar13 = pcVar11;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  sVar3 = ~(ushort)iVar4 - 1;
  FUN_0045f020(&DAT_00809a48,~(ushort)iVar4);
  uVar9 = 0xffffffff;
  do {
    pcVar13 = pcVar11;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  pcVar11 = pcVar13 + -uVar9;
  pcVar13 = DAT_00809a48;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  sVar2 = sVar3 + (short)DAT_00809a5c;
  DAT_00809a4c._0_2_ = sVar3;
  FUN_0045f020(&DAT_00809a48,sVar2 + 1);
  pcVar11 = DAT_00809a58;
  if (DAT_00809a58 == (char *)0x0) {
    pcVar11 = &DAT_008098d4;
  }
  uVar9 = 0xffffffff;
  do {
    pcVar13 = pcVar11;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  iVar4 = -1;
  pcVar11 = DAT_00809a48;
  do {
    pcVar12 = pcVar11;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  pcVar11 = pcVar13 + -uVar9;
  pcVar13 = pcVar12 + -1;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  pcVar11 = DAT_00809a48;
  if (DAT_00809a48 == (char *)0x0) {
    pcVar11 = &DAT_008098d4;
  }
  DAT_00809a4c._0_2_ = sVar2;
  CreateDirectoryA(pcVar11,(LPSECURITY_ATTRIBUTES)0x0);
  param_1[0x65] = 0;
  pvVar5 = operator_new(1);
  local_4 = 0;
  if (pvVar5 == (void *)0x0) {
    iVar4 = 0;
  }
  else {
    pcVar11 = (char *)param_1[0x37];
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_008098d4;
    }
    iVar4 = FUN_00403fd0(pvVar5,pcVar11);
  }
  param_1[0x61] = iVar4;
  local_4 = 0xffffffff;
  DAT_008003c4 = 0x140;
  DAT_008003c6 = 0xf0;
  puVar6 = operator_new(0x58);
  local_4 = 1;
  if (puVar6 == (undefined4 *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00404eb0(puVar6);
  }
  local_4 = 0xffffffff;
  param_1[0x62] = iVar4;
  pvVar5 = operator_new(0x34);
  local_4 = 2;
  if (pvVar5 == (void *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = FUN_0042fef0(pvVar5,param_1[0x99]);
  }
  param_1[0x97] = (int)piVar7;
  local_4 = 0xffffffff;
  (**(code **)(*piVar7 + 0x1c))(50000);
  if (param_1 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = param_1 + 8;
  }
  (**(code **)(*(int *)(param_1[0x97] + 0xc) + 8))(piVar7);
  param_1[0xa0] = 4;
  param_1[0xa1] = 2;
  piVar7 = param_1 + 0xab;
  iVar4 = 5;
  do {
    piVar7[-1] = 0;
    *(undefined2 *)piVar7 = 0;
    piVar7[1] = 0;
    piVar7[2] = 0;
    piVar7[3] = 1;
    piVar7 = piVar7 + 5;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  *(undefined2 *)(param_1 + 0xc5) = 0;
  piVar7 = param_1 + 0xc6;
  for (iVar4 = 0x11; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = 0;
    piVar7 = piVar7 + 1;
  }
  *(undefined2 *)((int)param_1 + 0x362) = 0;
  *(undefined2 *)(param_1 + 0xd8) = 0;
  *(undefined2 *)((int)param_1 + 0x35e) = 0;
  *(undefined2 *)(param_1 + 0xd7) = 0;
  *(undefined2 *)(param_1 + 0xda) = 0;
  *(undefined2 *)((int)param_1 + 0x36a) = 0;
  *(undefined2 *)(param_1 + 0xdb) = 0;
  *(undefined4 *)((int)param_1 + 0x36e) = 0;
  *(undefined2 *)((int)param_1 + 0x372) = 0;
  param_1[0xdd] = 0;
  *(undefined2 *)(param_1 + 0xde) = 0;
  param_1[0xdf] = 0;
  piVar7 = param_1 + 0xe0;
  for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = 0;
    piVar7 = piVar7 + 1;
  }
  uVar9 = 0xffffffff;
  param_1[0xee] = 0;
  param_1[0xef] = 0;
  pcVar11 = s_Barbie_00801a54;
  do {
    pcVar13 = pcVar11;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  piVar7 = (int *)(pcVar13 + -uVar9);
  piVar14 = param_1 + 0x9c;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *piVar14 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar14 = piVar14 + 1;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(char *)piVar14 = (char)*piVar7;
    piVar7 = (int *)((int)piVar7 + 1);
    piVar14 = (int *)((int)piVar14 + 1);
  }
  *(undefined2 *)(param_1 + 0x101) = 0;
  *(undefined2 *)(param_1 + 0x102) = 0;
  param_1[0x9a] = 0;
  *(undefined2 *)(param_1 + 0xfd) = 0;
  *(undefined2 *)((int)param_1 + 0x3f6) = 0;
  *(undefined2 *)(param_1 + 0xf0) = 0;
  *(undefined2 *)(param_1 + 0xfe) = 0;
  *(undefined2 *)((int)param_1 + 0x3fa) = 0;
  *(undefined2 *)(param_1 + 0xff) = 0;
  *(undefined2 *)((int)param_1 + 0x3fe) = 0;
  *(undefined2 *)((int)param_1 + 0x402) = 0;
  *(undefined2 *)(param_1 + 0xf3) = 0;
  param_1[0xf1] = 0;
  param_1[0xf2] = 0;
  param_1[0xf4] = 0x11;
  param_1[0xf5] = 7;
  *(undefined2 *)((int)param_1 + 0x3ee) = 0;
  *(undefined2 *)(param_1 + 0xfb) = 0;
  *(undefined2 *)((int)param_1 + 0x3ea) = 0;
  *(undefined2 *)(param_1 + 0xfa) = 0;
  *(undefined2 *)((int)param_1 + 0x3e6) = 0;
  *(undefined2 *)(param_1 + 0xf9) = 0;
  *(undefined2 *)((int)param_1 + 0x3e2) = 0;
  param_1[0xfc] = 7;
  *(undefined2 *)(param_1 + 0xf8) = 0;
  DVar8 = GetTickCount();
  FUN_007dde78(DVar8);
  FUN_0046fc80();
  (**(code **)(*param_1 + 0x44))(s_MattelLogoNode_00801a44,1);
  thunk_FUN_0047bab0((int)param_1);
  ExceptionList = unaff_ESI;
  return;
}



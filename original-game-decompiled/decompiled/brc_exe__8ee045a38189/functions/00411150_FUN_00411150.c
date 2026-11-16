
/* ==== FUN_00411150 @ 00411150 ==== 
 * signature: undefined __stdcall FUN_00411150(void)
 * body: 00411150-00411366
 */

void FUN_00411150(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *local_524;
  short local_520;
  undefined2 uStack_51e;
  undefined **local_51c [324];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9fa6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00419730(3,s_C__projects_omt_Jetsetter_Deskto_008018d4,0x3f,&DAT_008098d4,s_log_txt_00801900,
               &DAT_00801908);
  FUN_00426db0(local_51c);
  local_4 = 0;
  pcVar7 = *(char **)(DAT_0080a36c + 0xdc);
  if (pcVar7 == (char *)0x0) {
    pcVar7 = &DAT_008098d4;
  }
  local_524 = (char *)0x0;
  local_520 = 0;
  iVar3 = -1;
  pcVar9 = pcVar7;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  sVar6 = ~(ushort)iVar3 - 1;
  FUN_0045f020(&local_524,~(ushort)iVar3);
  uVar4 = 0xffffffff;
  do {
    pcVar9 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = pcVar9 + -uVar4;
  pcVar9 = local_524;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  iVar3 = -1;
  pcVar7 = s_DesktopHorse__008018ac;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  local_4._0_1_ = 1;
  sVar2 = (~(ushort)iVar3 - 1) + sVar6;
  local_520 = sVar6;
  FUN_0045f020(&local_524,sVar2 + 1);
  uVar4 = 0xffffffff;
  pcVar7 = s_DesktopHorse__008018ac;
  do {
    pcVar9 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar3 = -1;
  pcVar7 = local_524;
  do {
    pcVar8 = pcVar7;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  pcVar7 = pcVar9 + -uVar4;
  pcVar9 = pcVar8 + -1;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  pcVar7 = local_524;
  if (local_524 == (char *)0x0) {
    pcVar7 = &DAT_008098d4;
  }
  local_520 = sVar2;
  FUN_00426e20(local_51c,pcVar7);
  iVar3 = -1;
  pcVar7 = s_Horse_exe_008018a0;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  sVar6 = (~(ushort)iVar3 - 1) + local_520;
  FUN_0045f020(&local_524,sVar6 + 1);
  uVar4 = 0xffffffff;
  pcVar7 = s_Horse_exe_008018a0;
  do {
    pcVar9 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar3 = -1;
  pcVar7 = local_524;
  do {
    pcVar8 = pcVar7;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  pcVar7 = pcVar9 + -uVar4;
  pcVar9 = pcVar8 + -1;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  _local_520 = CONCAT22(uStack_51e,sVar6);
  pcVar7 = (char *)(DAT_0080a36c + 0x21c);
  LoadStringA(DAT_0080a2c0,0xe,pcVar7,0x40);
  FUN_00426e40(local_51c,pcVar7);
  pcVar7 = local_524;
  if (local_524 == (char *)0x0) {
    pcVar7 = &DAT_008098d4;
  }
  FUN_00426e00(local_51c,pcVar7);
  FUN_00426eb0(local_51c,s_Desktop_Horse_Program_008018bc);
  FUN_00426ed0((int)local_51c);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_007dd9e0(local_524);
  DAT_0080a0c0 = DAT_0080a0c0 + -1;
  local_51c[0] = &PTR_FUN_007f1508;
  if (DAT_0080a0c0 == 0) {
    CoUninitialize();
  }
  ExceptionList = local_c;
  return;
}



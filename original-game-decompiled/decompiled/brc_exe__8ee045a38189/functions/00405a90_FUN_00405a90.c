
/* ==== FUN_00405a90 @ 00405a90 ==== 
 * signature: undefined __fastcall FUN_00405a90(int param_1)
 * body: 00405a90-00405fe7
 */

void __fastcall FUN_00405a90(int param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  char *pcVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  char *unaff_EBP;
  char *unaff_EDI;
  char *pcVar15;
  char *pcVar16;
  char *local_1c;
  char *local_14;
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e98f4;
  pvStack_c = ExceptionList;
  local_1c = *(char **)(*(int *)(param_1 + 0x14) + 0x108);
  ExceptionList = &pvStack_c;
  pcVar4 = FUN_0041d070(*(int *)(param_1 + 0x14));
  local_14 = (char *)0x0;
  local_10 = (uint)local_10._2_2_ << 0x10;
  FUN_00405ff0(&local_14,pcVar4);
  local_4 = 0;
  if (((int)local_1c < 0) || (1 < (int)local_1c)) {
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(s_BarbiePager__Build_____trying_to_00800724);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(&DAT_008002d0);
    local_1c = (char *)0x1;
    FUN_00405ff0(&local_14,&DAT_00800720);
  }
  piVar11 = (int *)(param_1 + 0x38);
  FUN_00405ff0(piVar11,s_pager_00800654);
  sVar2 = *(short *)(param_1 + 0x3c) + (short)local_10;
  FUN_0045f020(piVar11,sVar2 + 1);
  pcVar4 = local_14;
  if (local_14 == (char *)0x0) {
    pcVar4 = &DAT_008098d4;
  }
  uVar12 = 0xffffffff;
  do {
    pcVar16 = pcVar4;
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    pcVar16 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar16;
  } while (cVar1 != '\0');
  uVar12 = ~uVar12;
  iVar13 = -1;
  pcVar4 = (char *)*piVar11;
  do {
    pcVar15 = pcVar4;
    if (iVar13 == 0) break;
    iVar13 = iVar13 + -1;
    pcVar15 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar15;
  } while (cVar1 != '\0');
  pcVar4 = pcVar16 + -uVar12;
  pcVar16 = pcVar15 + -1;
  for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
    *(undefined4 *)pcVar16 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar16 = pcVar16 + 4;
  }
  for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
    *pcVar16 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar16 = pcVar16 + 1;
  }
  *(short *)(param_1 + 0x3c) = sVar2;
  pcVar4 = (char *)*piVar11;
  if (pcVar4 == (char *)0x0) {
    pcVar4 = &DAT_008098d4;
  }
  piVar5 = FUN_0041d020(*(void **)(param_1 + 0x14),pcVar4,(char *)0x0);
  *(int **)(param_1 + 0x18) = piVar5;
  pvVar6 = operator_new(200);
  local_4._0_1_ = 1;
  if (pvVar6 == (void *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = FUN_0040ebd0(pvVar6,*(int *)(param_1 + 0x14),0);
  }
  *(undefined4 **)(param_1 + 0x28) = puVar7;
  iVar13 = -1;
  pcVar4 = s_pagerYes_00800714;
  do {
    if (iVar13 == 0) break;
    iVar13 = iVar13 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  sVar2 = ~(ushort)iVar13 - 1;
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0045f020(piVar11,~(ushort)iVar13);
  uVar12 = 0xffffffff;
  pcVar4 = s_pagerYes_00800714;
  do {
    pcVar16 = pcVar4;
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    pcVar16 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar16;
  } while (cVar1 != '\0');
  uVar12 = ~uVar12;
  pcVar4 = pcVar16 + -uVar12;
  pcVar16 = (char *)*piVar11;
  for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
    *(undefined4 *)pcVar16 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar16 = pcVar16 + 4;
  }
  for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
    *pcVar16 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar16 = pcVar16 + 1;
  }
  *(short *)(param_1 + 0x3c) = sVar2;
  sVar2 = sVar2 + (short)local_10;
  FUN_0045f020(piVar11,sVar2 + 1);
  pcVar4 = local_14;
  if (local_14 == (char *)0x0) {
    pcVar4 = &DAT_008098d4;
  }
  uVar12 = 0xffffffff;
  do {
    pcVar16 = pcVar4;
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    pcVar16 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar16;
  } while (cVar1 != '\0');
  uVar12 = ~uVar12;
  iVar13 = -1;
  pcVar4 = (char *)*piVar11;
  do {
    pcVar15 = pcVar4;
    if (iVar13 == 0) break;
    iVar13 = iVar13 + -1;
    pcVar15 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar15;
  } while (cVar1 != '\0');
  pcVar4 = pcVar16 + -uVar12;
  pcVar16 = pcVar15 + -1;
  for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
    *(undefined4 *)pcVar16 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar16 = pcVar16 + 4;
  }
  for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
    *pcVar16 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar16 = pcVar16 + 1;
  }
  *(short *)(param_1 + 0x3c) = sVar2;
  puVar8 = (undefined1 *)*piVar11;
  if (puVar8 == (undefined1 *)0x0) {
    puVar8 = &DAT_008098d4;
  }
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(puVar8,0);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 0xac) + 0x11c) = 0x237;
  pvVar6 = operator_new(200);
  pvStack_c._0_1_ = 2;
  if (pvVar6 == (void *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = FUN_0040ebd0(pvVar6,*(int *)(param_1 + 0x14),0);
  }
  *(undefined4 **)(param_1 + 0x2c) = puVar7;
  iVar13 = -1;
  pcVar4 = s_pagerNo_0080070c;
  do {
    if (iVar13 == 0) break;
    iVar13 = iVar13 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  sVar3 = ~(ushort)iVar13 - 1;
  pvStack_c = (void *)((uint)pvStack_c._1_3_ << 8);
  FUN_0045f020(piVar11,~(ushort)iVar13);
  uVar12 = 0xffffffff;
  pcVar4 = s_pagerNo_0080070c;
  do {
    pcVar16 = pcVar4;
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    pcVar16 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar16;
  } while (cVar1 != '\0');
  uVar12 = ~uVar12;
  pcVar4 = pcVar16 + -uVar12;
  pcVar16 = (char *)*piVar11;
  for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
    *(undefined4 *)pcVar16 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar16 = pcVar16 + 4;
  }
  for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
    *pcVar16 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar16 = pcVar16 + 1;
  }
  *(short *)(param_1 + 0x3c) = sVar3;
  sVar3 = sVar3 + sVar2;
  FUN_0045f020(piVar11,sVar3 + 1);
  if (local_1c == (char *)0x0) {
    local_1c = &DAT_008098d4;
  }
  uVar12 = 0xffffffff;
  do {
    pcVar4 = local_1c;
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    pcVar4 = local_1c + 1;
    cVar1 = *local_1c;
    local_1c = pcVar4;
  } while (cVar1 != '\0');
  uVar12 = ~uVar12;
  iVar13 = -1;
  pcVar16 = (char *)*piVar11;
  do {
    pcVar15 = pcVar16;
    if (iVar13 == 0) break;
    iVar13 = iVar13 + -1;
    pcVar15 = pcVar16 + 1;
    cVar1 = *pcVar16;
    pcVar16 = pcVar15;
  } while (cVar1 != '\0');
  pcVar4 = pcVar4 + -uVar12;
  pcVar16 = pcVar15 + -1;
  for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
    *(undefined4 *)pcVar16 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar16 = pcVar16 + 4;
  }
  for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
    *pcVar16 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar16 = pcVar16 + 1;
  }
  *(short *)(param_1 + 0x3c) = sVar3;
  puVar9 = (undefined1 *)*piVar11;
  if (puVar9 == (undefined1 *)0x0) {
    puVar9 = &DAT_008098d4;
  }
  (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))(puVar9,0);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x2c) + 0xac) + 0x11c) = 0x238;
  pvVar6 = operator_new(200);
  local_14._0_1_ = 3;
  if (pvVar6 == (void *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = FUN_0040ebd0(pvVar6,*(int *)(param_1 + 0x14),0);
  }
  *(undefined4 **)(param_1 + 0x30) = puVar7;
  iVar13 = -1;
  pcVar4 = s_pagerReplay_00800700;
  do {
    if (iVar13 == 0) break;
    iVar13 = iVar13 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  sVar2 = ~(ushort)iVar13 - 1;
  local_14 = (char *)((uint)local_14._1_3_ << 8);
  FUN_0045f020(piVar11,~(ushort)iVar13);
  uVar12 = 0xffffffff;
  pcVar4 = s_pagerReplay_00800700;
  do {
    pcVar16 = pcVar4;
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    pcVar16 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar16;
  } while (cVar1 != '\0');
  uVar12 = ~uVar12;
  pcVar4 = pcVar16 + -uVar12;
  pcVar16 = (char *)*piVar11;
  for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
    *(undefined4 *)pcVar16 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar16 = pcVar16 + 4;
  }
  for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
    *pcVar16 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar16 = pcVar16 + 1;
  }
  *(short *)(param_1 + 0x3c) = sVar2;
  sVar2 = sVar2 + sVar3;
  FUN_0045f020(piVar11,sVar2 + 1);
  if (unaff_EBP == (char *)0x0) {
    unaff_EBP = &DAT_008098d4;
  }
  uVar12 = 0xffffffff;
  do {
    pcVar4 = unaff_EBP;
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    pcVar4 = unaff_EBP + 1;
    cVar1 = *unaff_EBP;
    unaff_EBP = pcVar4;
  } while (cVar1 != '\0');
  uVar12 = ~uVar12;
  iVar13 = -1;
  pcVar16 = (char *)*piVar11;
  do {
    pcVar15 = pcVar16;
    if (iVar13 == 0) break;
    iVar13 = iVar13 + -1;
    pcVar15 = pcVar16 + 1;
    cVar1 = *pcVar16;
    pcVar16 = pcVar15;
  } while (cVar1 != '\0');
  pcVar4 = pcVar4 + -uVar12;
  pcVar16 = pcVar15 + -1;
  for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
    *(undefined4 *)pcVar16 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar16 = pcVar16 + 4;
  }
  for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
    *pcVar16 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar16 = pcVar16 + 1;
  }
  *(short *)(param_1 + 0x3c) = sVar2;
  puVar10 = (undefined1 *)*piVar11;
  if (puVar10 == (undefined1 *)0x0) {
    puVar10 = &DAT_008098d4;
  }
  (**(code **)(**(int **)(param_1 + 0x30) + 0xc))(puVar10,0);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x30) + 0xac) + 0x11c) = 0x239;
  pvVar6 = operator_new(200);
  if (pvVar6 == (void *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = FUN_0040ebd0(pvVar6,*(int *)(param_1 + 0x14),0);
  }
  *(undefined4 **)(param_1 + 0x34) = puVar7;
  iVar13 = -1;
  pcVar4 = s_pagerRace_008006f4;
  do {
    if (iVar13 == 0) break;
    iVar13 = iVar13 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  sVar3 = ~(ushort)iVar13 - 1;
  FUN_0045f020(piVar11,~(ushort)iVar13);
  uVar12 = 0xffffffff;
  pcVar4 = s_pagerRace_008006f4;
  do {
    pcVar16 = pcVar4;
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    pcVar16 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar16;
  } while (cVar1 != '\0');
  uVar12 = ~uVar12;
  pcVar4 = pcVar16 + -uVar12;
  pcVar16 = (char *)*piVar11;
  for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
    *(undefined4 *)pcVar16 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar16 = pcVar16 + 4;
  }
  for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
    *pcVar16 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar16 = pcVar16 + 1;
  }
  *(short *)(param_1 + 0x3c) = sVar3;
  sVar3 = sVar3 + sVar2;
  FUN_0045f020(piVar11,sVar3 + 1);
  if (unaff_EDI == (char *)0x0) {
    unaff_EDI = &DAT_008098d4;
  }
  uVar12 = 0xffffffff;
  do {
    pcVar4 = unaff_EDI;
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    pcVar4 = unaff_EDI + 1;
    cVar1 = *unaff_EDI;
    unaff_EDI = pcVar4;
  } while (cVar1 != '\0');
  uVar12 = ~uVar12;
  iVar13 = -1;
  pcVar16 = (char *)*piVar11;
  do {
    pcVar15 = pcVar16;
    if (iVar13 == 0) break;
    iVar13 = iVar13 + -1;
    pcVar15 = pcVar16 + 1;
    cVar1 = *pcVar16;
    pcVar16 = pcVar15;
  } while (cVar1 != '\0');
  pcVar4 = pcVar4 + -uVar12;
  pcVar16 = pcVar15 + -1;
  for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
    *(undefined4 *)pcVar16 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar16 = pcVar16 + 4;
  }
  for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
    *pcVar16 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar16 = pcVar16 + 1;
  }
  *(short *)(param_1 + 0x3c) = sVar3;
  puVar10 = (undefined1 *)*piVar11;
  if (puVar10 == (undefined1 *)0x0) {
    puVar10 = &DAT_008098d4;
  }
  (**(code **)(**(int **)(param_1 + 0x34) + 0xc))(puVar10,0);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x34) + 0xac) + 0x11c) = 0x23a;
  puVar10 = puVar9;
  piVar11 = FUN_0041d020(*(void **)(param_1 + 0x14),(&PTR_s_christieLCDIn_00800608)[(int)puVar9],
                         (char *)0x0);
  *(int **)(param_1 + 0x1c) = piVar11;
  (**(code **)(*piVar11 + 0x30))(1);
  piVar11 = FUN_0041d020(*(void **)(param_1 + 0x14),(&PTR_s_teresaLCDIn_00800610)[(int)puVar9],
                         (char *)0x0);
  *(int **)(param_1 + 0x20) = piVar11;
  (**(code **)(*piVar11 + 0x30))(1);
  *(undefined4 *)(param_1 + 0x4c) = 1;
  FUN_007dd9e0(puVar10);
  ExceptionList = puVar8;
  return;
}



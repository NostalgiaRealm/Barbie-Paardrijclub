
/* ==== FUN_0041eba0 @ 0041eba0 ==== 
 * signature: undefined __fastcall FUN_0041eba0(undefined4 * param_1)
 * body: 0041eba0-0041ef7c
 */

void __fastcall FUN_0041eba0(undefined4 *param_1)

{
  char cVar1;
  int *piVar2;
  FILE *pFVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  float10 fVar10;
  short sStack_a8;
  LPVOID pvStack_a4;
  char *pcStack_a0;
  short sStack_9c;
  int iStack_98;
  int iStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 *local_64 [5];
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_3c;
  void *pvStack_1c;
  void *pvStack_14;
  code *pcStack_10;
  undefined4 local_c;
  
  pcStack_10 = FUN_007ea953;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  *param_1 = &PTR_FUN_007f204c;
  param_1[3] = &PTR_FUN_007f2044;
  param_1[6] = &PTR_FUN_007f2038;
  param_1[0x1b] = &PTR_FUN_007f2030;
  param_1[0x1f] = &PTR_FUN_007f2020;
  local_c = 0;
  local_64[0] = param_1;
  FUN_0045cff0(param_1,2);
  FUN_0045cb10(param_1,3);
  piVar2 = FUN_0046c780();
  (**(code **)(*piVar2 + 0x14))(1);
  _SmackSummary_8(*(undefined4 *)(param_1[0x71] + 0xe0),local_64);
  pcStack_a0 = (char *)0x0;
  sStack_9c = 0;
  pcStack_10 = (code *)CONCAT31(pcStack_10._1_3_,1);
  FUN_0044cad0(DAT_0080a36c,s_LowEndFlag_SoundFramesToDrop_00802e70,0,&iStack_98);
  FUN_0044cad0(DAT_0080a36c,s_LowEndFlag_PercentDecompression_00802e50,0x1e,&iStack_94);
  fStack_90 = (float)iStack_98;
  fStack_8c = (float)iStack_94;
  pcVar7 = *(char **)((int)DAT_0080a36c + 0xdc);
  if (pcVar7 == (char *)0x0) {
    pcVar7 = &DAT_008098d4;
  }
  uVar4 = 0xffffffff;
  pcVar9 = pcVar7;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  iVar5 = ~uVar4 - 1;
  FUN_0045f020(&pcStack_a0,(short)~uVar4);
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
  pcVar9 = pcStack_a0;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = s_perf_inf_00802d5c;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  sStack_9c = (short)iVar5;
  sStack_a8 = (short)((~uVar4 - 1) + iVar5);
  FUN_0045f020(&pcStack_a0,sStack_a8 + 1);
  uVar4 = 0xffffffff;
  pcVar7 = s_perf_inf_00802d5c;
  do {
    pcVar9 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar7 = pcStack_a0;
  do {
    pcVar8 = pcVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  pcVar7 = pcVar9 + -uVar4;
  pcVar9 = pcVar8 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  sStack_9c = sStack_a8;
  pcVar7 = pcStack_a0;
  if (pcStack_a0 == (char *)0x0) {
    pcVar7 = &DAT_008098d4;
  }
  pFVar3 = (FILE *)FUN_007de1f0(pcVar7,&DAT_00802d2c);
  if (pFVar3 == (FILE *)0x0) {
    pcVar7 = pcStack_a0;
    if (pcStack_a0 == (char *)0x0) {
      pcVar7 = &DAT_008098d4;
    }
    pFVar3 = (FILE *)FUN_007de1f0(pcVar7,&DAT_00802e4c);
    fVar10 = (float10)local_64[0];
    fStack_88 = (float)((float10)uStack_44 / fVar10);
    fStack_84 = (float)((float10)uStack_4c / fVar10);
    fStack_80 = (float)((float10)uStack_48 / fVar10);
    fStack_7c = (float)uStack_3c;
    pvStack_a4 = (LPVOID)0x0;
    fStack_78 = (float)uStack_50;
    FUN_007de287((char *)&fStack_88,4,8,(int *)pFVar3);
    FUN_007de148(pFVar3);
  }
  else {
    FUN_007de391((char *)&fStack_88,4,8,(int *)pFVar3);
    FUN_007de148(pFVar3);
  }
  FUN_00419730(3,s_C__projects_omt_Jetsetter_IntroM_00802d9c,0x96,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_Performance_Summary___Decompress_00802dc8);
  if ((fStack_8c < fStack_88 * 100.0) || (fStack_90 < fStack_78)) {
    *(undefined2 *)(param_1[0x6e] + 0x3f4) = 1;
  }
  else {
    *(undefined2 *)(param_1[0x6e] + 0x3f4) = 0;
  }
  FUN_00419730(3,s_C__projects_omt_Jetsetter_IntroM_00802d9c,0xa5,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_LowEnd_Machine____d_00802d84);
  FUN_0044cd00(DAT_0080a36c,s_LowEndFlag_IsLowEndMachine_00802d68);
  *(undefined4 *)(param_1[0x71] + 0xf0) = 1;
  (**(code **)(*(int *)param_1[0x71] + 0x30))();
  if ((undefined4 *)param_1[0x71] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x71])(1);
  }
  param_1[0x71] = 0;
  pvStack_14 = (void *)((uint)pvStack_14 & 0xffffff00);
  FUN_007dd9e0(pvStack_a4);
  pvStack_14 = (void *)0xffffffff;
  FUN_0041bc00(param_1);
  ExceptionList = pvStack_1c;
  return;
}



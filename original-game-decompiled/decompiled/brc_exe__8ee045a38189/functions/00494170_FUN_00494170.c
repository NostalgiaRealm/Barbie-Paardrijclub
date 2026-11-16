
/* ==== FUN_00494170 @ 00494170 ==== 
 * signature: undefined __thiscall FUN_00494170(void * this, int * param_1, int * param_2, int * param_3)
 * body: 00494170-0049447c
 */

void __thiscall FUN_00494170(void *this,int *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  HDC hdcSrc;
  HDC hdcDest;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  DWORD DVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  char *in_stack_ffffff94;
  short in_stack_ffffff98;
  short sVar14;
  undefined4 uVar15;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  short sStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  LPVOID pvStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  piVar4 = param_1;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ee148;
  pvStack_c = ExceptionList;
  iVar2 = *(int *)this;
  ExceptionList = &pvStack_c;
  (**(code **)(iVar2 + 0x40))();
  iVar3 = *param_1;
  (**(code **)(iVar3 + 0x40))();
  puVar5 = (undefined4 *)(**(code **)(iVar2 + 0x9c))();
  puVar6 = (undefined4 *)(**(code **)(iVar3 + 0x9c))();
  hdcSrc = (HDC)*puVar5;
  if ((hdcSrc == (HDC)0x0) || (hdcDest = (HDC)*puVar6, hdcDest == (HDC)0x0)) {
    uVar15 = 0xa9;
    FUN_004132a0(&stack0xffffff94,s_C__projects_omt_OMT_Classes_OS_S_008081d4);
    puVar5 = FUN_00449b80(auStack_20,0x10,0,in_stack_ffffff94,in_stack_ffffff98,uVar15);
    uStack_34 = *puVar5;
    uStack_30 = puVar5[1];
    pcStack_2c = (char *)0x0;
    sStack_28 = 0;
    sVar14 = *(short *)(puVar5 + 3);
    uStack_4 = 2;
    FUN_0045f020(&pcStack_2c,sVar14 + 1);
    pcVar9 = (char *)puVar5[2];
    if (pcVar9 == (char *)0x0) {
      pcVar9 = &DAT_008098d4;
    }
    uVar10 = 0xffffffff;
    do {
      pcVar13 = pcVar9;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar13 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar13;
    } while (cVar1 != '\0');
    uVar10 = ~uVar10;
    pcVar9 = pcVar13 + -uVar10;
    pcVar13 = pcStack_2c;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar13 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar13 = pcVar13 + 1;
    }
    uStack_24 = puVar5[4];
    sStack_28 = sVar14;
    __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_18);
    goto LAB_00494390;
  }
  if ((((puVar6[1] == 0) || (puVar5[1] == 0)) || (*(short *)(puVar6[1] + 0x12) != 1)) ||
     (param_1 = (int *)0x330008, *(ushort *)(puVar5[1] + 0x12) < 0x10)) {
    param_1 = (int *)0xcc0020;
  }
  pcVar9 = (char *)*param_2;
  pcVar13 = (char *)(param_2[2] - (int)pcVar9);
  iVar7 = *param_3;
  if (pcVar13 == (char *)(param_3[2] - iVar7)) {
    iVar12 = param_2[1];
    if (param_2[3] - iVar12 != param_3[3] - param_3[1]) goto LAB_0049427c;
    iVar7 = BitBlt(hdcDest,iVar7 - piVar4[7],param_3[1] - piVar4[8],(int)pcVar13,param_2[3] - iVar12
                   ,hdcSrc,(int)pcVar9,iVar12,(DWORD)param_1);
    sVar14 = (short)iVar12;
    pcVar13 = pcVar9;
  }
  else {
LAB_0049427c:
    iVar12 = param_2[3] - param_2[1];
    iVar7 = StretchBlt(hdcDest,iVar7 - piVar4[7],param_3[1] - piVar4[8],param_3[2] - iVar7,
                       param_3[3] - param_3[1],hdcSrc,(int)pcVar9,param_2[1],(int)pcVar13,iVar12,
                       (DWORD)param_1);
    sVar14 = (short)iVar12;
  }
  if (iVar7 == 0) {
    uVar15 = 0xa7;
    FUN_004132a0(&stack0xffffff94,s_C__projects_omt_OMT_Classes_OS_S_008081d4);
    uStack_4 = 0xffffffff;
    DVar8 = GetLastError();
    puVar5 = FUN_00449b80(auStack_20,0xf,DVar8,pcVar13,sVar14,uVar15);
    uStack_34 = *puVar5;
    uStack_4 = 1;
    uStack_30 = puVar5[1];
    pcStack_2c = (char *)0x0;
    sStack_28 = 0;
    sVar14 = *(short *)(puVar5 + 3);
    FUN_0045f020(&pcStack_2c,sVar14 + 1);
    pcVar9 = (char *)puVar5[2];
    if (pcVar9 == (char *)0x0) {
      pcVar9 = &DAT_008098d4;
    }
    uVar10 = 0xffffffff;
    do {
      pcVar13 = pcVar9;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar13 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar13;
    } while (cVar1 != '\0');
    uVar10 = ~uVar10;
    pcVar9 = pcVar13 + -uVar10;
    pcVar13 = pcStack_2c;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar13 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar13 = pcVar13 + 1;
    }
    uStack_24 = puVar5[4];
    sStack_28 = sVar14;
    __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_18);
  }
LAB_00494390:
  (**(code **)(iVar2 + 0x44))();
  (**(code **)(iVar3 + 0x44))();
  ExceptionList = pvStack_c;
  return;
}



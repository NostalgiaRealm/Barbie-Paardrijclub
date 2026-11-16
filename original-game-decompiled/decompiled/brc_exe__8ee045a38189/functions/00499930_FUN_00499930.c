
/* ==== FUN_00499930 @ 00499930 ==== 
 * signature: undefined __thiscall FUN_00499930(void * this, int * param_1)
 * body: 00499930-00499c54
 */

void __thiscall FUN_00499930(void *this,int *param_1)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  int *piVar4;
  LPPALETTEENTRY pPalEntries;
  undefined4 *puVar5;
  UINT UVar6;
  DWORD DVar7;
  BYTE *pBVar8;
  uint uVar9;
  uint uVar10;
  BYTE *pBVar11;
  UINT cEntries;
  char *pcVar12;
  char *in_stack_ffffffa8;
  char *pcVar13;
  UINT UVar14;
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
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ee538;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  sVar3 = (**(code **)(*(int *)this + 0xc))();
  if (sVar3 == 0) {
    ExceptionList = pvStack_c;
    return;
  }
  piVar4 = FUN_0046c780();
  bVar2 = (**(code **)(*piVar4 + 0x2c))();
  cEntries = 1 << (bVar2 & 0x1f);
  if (0x100 < (int)cEntries) {
    cEntries = 0x100;
  }
  sVar3 = -0x6677;
  pPalEntries = operator_new(cEntries * 4);
  if (pPalEntries == (LPPALETTEENTRY)0x0) {
    uVar15 = 0xf0;
    FUN_004132a0(&stack0xffffffa8,s_C__projects_omt_OMT_Classes_OS_S_00808318);
    puVar5 = FUN_00449b80(auStack_20,1,0,in_stack_ffffffa8,sVar3,uVar15);
    uStack_34 = *puVar5;
    uStack_30 = puVar5[1];
    uStack_4 = 0;
    pcStack_2c = (char *)0x0;
    sStack_28 = 0;
    FUN_00401ff0(&pcStack_2c,puVar5 + 2);
    uStack_24 = puVar5[4];
    __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_18);
  }
  if (DAT_0082943c == (HPALETTE)0x0) {
    piVar4 = FUN_0046c780();
    pcVar13 = (char *)0x0;
    UVar14 = cEntries;
    UVar6 = GetSystemPaletteEntries(*(HDC *)(piVar4[5] + 8),0,cEntries,pPalEntries);
    sVar3 = (short)UVar14;
    if (UVar6 != 0) goto LAB_00499bd9;
    uVar15 = 0xfc;
    FUN_004132a0(&stack0xffffffa8,s_C__projects_omt_OMT_Classes_OS_S_00808318);
    uStack_4 = 0xffffffff;
    DVar7 = GetLastError();
    puVar5 = FUN_00449b80(auStack_20,0xf,DVar7,pcVar13,sVar3,uVar15);
    uStack_34 = *puVar5;
    uStack_4 = 4;
    uStack_30 = puVar5[1];
    pcStack_2c = (char *)0x0;
    sStack_28 = 0;
    sVar3 = *(short *)(puVar5 + 3);
    FUN_0045f020(&pcStack_2c,sVar3 + 1);
    pcVar13 = (char *)puVar5[2];
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_008098d4;
    }
    uVar9 = 0xffffffff;
    do {
      pcVar12 = pcVar13;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar12 = pcVar13 + 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar12;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9;
    pcVar13 = pcVar12 + -uVar9;
    pcVar12 = pcStack_2c;
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar13;
      pcVar13 = pcVar13 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar12 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uStack_24 = puVar5[4];
    sStack_28 = sVar3;
    __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
  }
  else {
    pcVar13 = (char *)0x0;
    UVar14 = cEntries;
    UVar6 = GetPaletteEntries(DAT_0082943c,0,cEntries,pPalEntries);
    sVar3 = (short)UVar14;
    if (UVar6 != 0) goto LAB_00499bd9;
    uVar15 = 0xf5;
    FUN_004132a0(&stack0xffffffa8,s_C__projects_omt_OMT_Classes_OS_S_00808318);
    uStack_4 = 0xffffffff;
    DVar7 = GetLastError();
    puVar5 = FUN_00449b80(auStack_20,0xf,DVar7,pcVar13,sVar3,uVar15);
    uStack_34 = *puVar5;
    uStack_4 = 2;
    uStack_30 = puVar5[1];
    pcStack_2c = (char *)0x0;
    sStack_28 = 0;
    sVar3 = *(short *)(puVar5 + 3);
    FUN_0045f020(&pcStack_2c,sVar3 + 1);
    pcVar13 = (char *)puVar5[2];
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_008098d4;
    }
    uVar9 = 0xffffffff;
    do {
      pcVar12 = pcVar13;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar12 = pcVar13 + 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar12;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9;
    pcVar13 = pcVar12 + -uVar9;
    pcVar12 = pcStack_2c;
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar13;
      pcVar13 = pcVar13 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar12 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uStack_24 = puVar5[4];
    sStack_28 = sVar3;
    __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
  }
  uStack_4 = 0xffffffff;
  FUN_007dd9e0(pvStack_18);
LAB_00499bd9:
  sVar3 = (**(code **)(*param_1 + 0x24))();
  if ((int)sVar3 != cEntries) {
    (**(code **)(*param_1 + 0x20))();
  }
  pBVar11 = *(BYTE **)(param_1[0x2510] + 8);
  if (cEntries != 0) {
    pBVar8 = &pPalEntries->peBlue;
    do {
      pBVar11[2] = ((tagPALETTEENTRY *)(pBVar8 + -2))->peRed;
      pBVar11[1] = pBVar8[-1];
      *pBVar11 = *pBVar8;
      pBVar11 = pBVar11 + 4;
      cEntries = cEntries - 1;
      pBVar8 = pBVar8 + 4;
    } while (cEntries != 0);
  }
  FUN_007dd9e0(pPalEntries);
  param_1[0x2513] = -1;
  (**(code **)(*param_1 + 0x54))();
  (**(code **)param_1[0xc])();
  ExceptionList = pvStack_c;
  return;
}



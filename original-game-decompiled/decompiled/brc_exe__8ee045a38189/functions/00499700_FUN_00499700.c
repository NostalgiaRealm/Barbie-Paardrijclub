
/* ==== FUN_00499700 @ 00499700 ==== 
 * signature: undefined __stdcall FUN_00499700(void)
 * body: 00499700-0049992e
 */

void FUN_00499700(void)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  LPPALETTEENTRY pPalEntries;
  undefined4 *puVar4;
  char *pcVar5;
  UINT UVar6;
  DWORD DVar7;
  uint uVar8;
  uint uVar9;
  UINT cEntries;
  char *pcVar10;
  char *in_stack_ffffffa8;
  short sVar11;
  UINT UVar12;
  undefined4 uVar13;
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
  pcStack_8 = FUN_007ee4f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar3 = FUN_0046c780();
  bVar2 = (**(code **)(*piVar3 + 0x2c))();
  cEntries = 1 << (bVar2 & 0x1f);
  if (0x100 < (int)cEntries) {
    cEntries = 0x100;
  }
  sVar11 = -0x68b5;
  pPalEntries = operator_new(cEntries * 4);
  if (pPalEntries == (LPPALETTEENTRY)0x0) {
    uVar13 = 0xd6;
    FUN_004132a0(&stack0xffffffa8,s_C__projects_omt_OMT_Classes_OS_S_00808318);
    puVar4 = FUN_00449b80(auStack_20,1,0,in_stack_ffffffa8,sVar11,uVar13);
    uStack_34 = *puVar4;
    uStack_4 = 0;
    uStack_30 = puVar4[1];
    pcStack_2c = (char *)0x0;
    sStack_28 = 0;
    sVar11 = *(short *)(puVar4 + 3);
    FUN_0045f020(&pcStack_2c,sVar11 + 1);
    pcVar5 = (char *)puVar4[2];
    if (pcVar5 == (char *)0x0) {
      pcVar5 = &DAT_008098d4;
    }
    uVar8 = 0xffffffff;
    do {
      pcVar10 = pcVar5;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar10 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar10;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar5 = pcVar10 + -uVar8;
    pcVar10 = pcStack_2c;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar10 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uStack_24 = puVar4[4];
    sStack_28 = sVar11;
    __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_18);
  }
  piVar3 = FUN_0046c780();
  pcVar5 = (char *)0x0;
  UVar12 = cEntries;
  UVar6 = GetSystemPaletteEntries(*(HDC *)(piVar3[5] + 8),0,cEntries,pPalEntries);
  sVar11 = (short)UVar12;
  if (UVar6 == 0) {
    uVar13 = 0xdb;
    FUN_004132a0(&stack0xffffffa8,s_C__projects_omt_OMT_Classes_OS_S_00808318);
    uStack_4 = 0xffffffff;
    DVar7 = GetLastError();
    puVar4 = FUN_00449b80(auStack_20,0xf,DVar7,pcVar5,sVar11,uVar13);
    uStack_34 = *puVar4;
    uStack_4 = 2;
    uStack_30 = puVar4[1];
    pcStack_2c = (char *)0x0;
    sStack_28 = 0;
    sVar11 = *(short *)(puVar4 + 3);
    FUN_0045f020(&pcStack_2c,sVar11 + 1);
    pcVar5 = (char *)puVar4[2];
    if (pcVar5 == (char *)0x0) {
      pcVar5 = &DAT_008098d4;
    }
    uVar8 = 0xffffffff;
    do {
      pcVar10 = pcVar5;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar10 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar10;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar5 = pcVar10 + -uVar8;
    pcVar10 = pcStack_2c;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar10 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uStack_24 = puVar4[4];
    sStack_28 = sVar11;
    __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_18);
  }
  SetPaletteEntries(DAT_0082943c,0,cEntries,pPalEntries);
  FUN_007dd9e0(pPalEntries);
  ExceptionList = pvStack_c;
  return;
}



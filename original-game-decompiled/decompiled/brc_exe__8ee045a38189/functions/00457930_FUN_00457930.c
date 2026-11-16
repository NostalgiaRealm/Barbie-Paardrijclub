
/* ==== FUN_00457930 @ 00457930 ==== 
 * signature: undefined __stdcall FUN_00457930(void)
 * body: 00457930-00457b36
 */

void FUN_00457930(void)

{
  char cVar1;
  HWND hWnd;
  byte bVar2;
  int *piVar3;
  LPPALETTEENTRY pPalEntries;
  undefined4 *puVar4;
  HDC hdc;
  UINT UVar5;
  DWORD DVar6;
  uint uVar7;
  uint uVar8;
  UINT cEntries;
  char *pcVar9;
  char *in_stack_ffffffa0;
  char *pcVar10;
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
  pcStack_8 = FUN_007ec198;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar3 = FUN_0046c780();
  bVar2 = (**(code **)(*piVar3 + 0x2c))();
  cEntries = 1 << (bVar2 & 0x1f);
  if (0x100 < (int)cEntries) {
    cEntries = 0x100;
  }
  sVar11 = 0x797b;
  pPalEntries = operator_new(cEntries * 4);
  if (pPalEntries == (LPPALETTEENTRY)0x0) {
    uVar13 = 0;
    FUN_004132a0(&stack0xffffffa0,&DAT_008098d4);
    puVar4 = FUN_00449b80(auStack_20,1,0,in_stack_ffffffa0,sVar11,uVar13);
    uStack_34 = *puVar4;
    uStack_30 = puVar4[1];
    uStack_4 = 0;
    pcStack_2c = (char *)0x0;
    sStack_28 = 0;
    FUN_00401ff0(&pcStack_2c,puVar4 + 2);
    uStack_24 = puVar4[4];
    __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_18);
  }
  hWnd = *(HWND *)(*(int *)(*(int *)(DAT_0080a36c + 0x3c) + 0x50) + 0x10);
  hdc = GetDC(hWnd);
  pcVar10 = (char *)0x0;
  UVar12 = cEntries;
  UVar5 = GetSystemPaletteEntries(hdc,0,cEntries,pPalEntries);
  sVar11 = (short)UVar12;
  if (UVar5 == 0) {
    uVar13 = 0;
    FUN_004132a0(&stack0xffffffa0,&DAT_008098d4);
    uStack_4 = 0xffffffff;
    DVar6 = GetLastError();
    puVar4 = FUN_00449b80(auStack_20,0xf,DVar6,pcVar10,sVar11,uVar13);
    uStack_34 = *puVar4;
    uStack_4 = 2;
    uStack_30 = puVar4[1];
    pcStack_2c = (char *)0x0;
    sStack_28 = 0;
    sVar11 = *(short *)(puVar4 + 3);
    FUN_0045f020(&pcStack_2c,sVar11 + 1);
    pcVar10 = (char *)puVar4[2];
    if (pcVar10 == (char *)0x0) {
      pcVar10 = &DAT_008098d4;
    }
    uVar7 = 0xffffffff;
    do {
      pcVar9 = pcVar10;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar9 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar9;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar10 = pcVar9 + -uVar7;
    pcVar9 = pcStack_2c;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar9 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar9 = pcVar9 + 1;
    }
    uStack_24 = puVar4[4];
    sStack_28 = sVar11;
    __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_18);
  }
  SetPaletteEntries(DAT_0080a400,0,cEntries,pPalEntries);
  FUN_007dd9e0(pPalEntries);
  ReleaseDC(hWnd,hdc);
  ExceptionList = pvStack_c;
  return;
}



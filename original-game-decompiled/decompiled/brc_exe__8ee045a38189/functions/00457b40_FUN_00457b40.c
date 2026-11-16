
/* ==== FUN_00457b40 @ 00457b40 ==== 
 * signature: undefined __thiscall FUN_00457b40(void * this, int * param_1)
 * body: 00457b40-00457e50
 */

void __thiscall FUN_00457b40(void *this,int *param_1)

{
  char cVar1;
  HWND hWnd;
  int iVar2;
  byte bVar3;
  short sVar4;
  int *piVar5;
  LPPALETTEENTRY pPalEntries;
  undefined4 *puVar6;
  UINT UVar7;
  DWORD DVar8;
  HDC hdc;
  BYTE *pBVar9;
  uint uVar10;
  uint uVar11;
  BYTE *pBVar12;
  UINT cEntries;
  char *pcVar13;
  char *in_stack_ffffffa0;
  char *pcVar14;
  UINT UVar15;
  undefined4 uVar16;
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
  pcStack_8 = FUN_007ec1d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  sVar4 = (**(code **)(*(int *)this + 0xc))();
  if (sVar4 != 0) {
    piVar5 = FUN_0046c780();
    bVar3 = (**(code **)(*piVar5 + 0x2c))();
    cEntries = 1 << (bVar3 & 0x1f);
    if (0x100 < (int)cEntries) {
      cEntries = 0x100;
    }
    sVar4 = 0x7b99;
    pPalEntries = operator_new(cEntries * 4);
    if (pPalEntries == (LPPALETTEENTRY)0x0) {
      uVar16 = 0;
      FUN_004132a0(&stack0xffffffa0,&DAT_008098d4);
      puVar6 = FUN_00449b80(auStack_20,1,0,in_stack_ffffffa0,sVar4,uVar16);
      uStack_34 = *puVar6;
      uStack_30 = puVar6[1];
      uStack_4 = 0;
      pcStack_2c = (char *)0x0;
      sStack_28 = 0;
      FUN_00401ff0(&pcStack_2c,puVar6 + 2);
      uStack_24 = puVar6[4];
      __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
      uStack_4 = 0xffffffff;
      FUN_007dd9e0(pvStack_18);
    }
    if (DAT_0080a400 == (HPALETTE)0x0) {
      hWnd = *(HWND *)(*(int *)(*(int *)(DAT_0080a36c + 0x3c) + 0x50) + 0x10);
      hdc = GetDC(hWnd);
      pcVar14 = (char *)0x0;
      UVar15 = cEntries;
      UVar7 = GetSystemPaletteEntries(hdc,0,cEntries,pPalEntries);
      sVar4 = (short)UVar15;
      if (UVar7 == 0) {
        uVar16 = 0;
        FUN_004132a0(&stack0xffffffa0,&DAT_008098d4);
        uStack_4 = 0xffffffff;
        DVar8 = GetLastError();
        puVar6 = FUN_00449b80(auStack_20,0xf,DVar8,pcVar14,sVar4,uVar16);
        uStack_34 = *puVar6;
        uStack_30 = puVar6[1];
        pcStack_2c = (char *)0x0;
        sStack_28 = 0;
        sVar4 = *(short *)(puVar6 + 3);
        uStack_4 = 4;
        FUN_0045f020(&pcStack_2c,sVar4 + 1);
        pcVar14 = (char *)puVar6[2];
        if (pcVar14 == (char *)0x0) {
          pcVar14 = &DAT_008098d4;
        }
        uVar10 = 0xffffffff;
        do {
          pcVar13 = pcVar14;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar13 = pcVar14 + 1;
          cVar1 = *pcVar14;
          pcVar14 = pcVar13;
        } while (cVar1 != '\0');
        uVar10 = ~uVar10;
        pcVar14 = pcVar13 + -uVar10;
        pcVar13 = pcStack_2c;
        for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar14;
          pcVar14 = pcVar14 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar13 = *pcVar14;
          pcVar14 = pcVar14 + 1;
          pcVar13 = pcVar13 + 1;
        }
        uStack_24 = puVar6[4];
        sStack_28 = sVar4;
        __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
        uStack_4 = 0xffffffff;
        FUN_007dd9e0(pvStack_18);
      }
      ReleaseDC(hWnd,hdc);
    }
    else {
      pcVar14 = (char *)0x0;
      UVar15 = cEntries;
      UVar7 = GetPaletteEntries(DAT_0080a400,0,cEntries,pPalEntries);
      sVar4 = (short)UVar15;
      if (UVar7 == 0) {
        uVar16 = 0;
        FUN_004132a0(&stack0xffffffa0,&DAT_008098d4);
        uStack_4 = 0xffffffff;
        DVar8 = GetLastError();
        puVar6 = FUN_00449b80(auStack_20,0xf,DVar8,pcVar14,sVar4,uVar16);
        uStack_34 = *puVar6;
        uStack_30 = puVar6[1];
        uStack_4 = 2;
        pcStack_2c = (char *)0x0;
        sStack_28 = 0;
        FUN_00401ff0(&pcStack_2c,puVar6 + 2);
        uStack_24 = puVar6[4];
        __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
        uStack_4 = 0xffffffff;
        FUN_007dd9e0(pvStack_18);
      }
    }
    iVar2 = *param_1;
    sVar4 = (**(code **)(iVar2 + 0x24))();
    if ((int)sVar4 != cEntries) {
      (**(code **)(iVar2 + 0x20))();
    }
    pBVar12 = *(BYTE **)(param_1[0x2510] + 8);
    if (cEntries != 0) {
      pBVar9 = &pPalEntries->peBlue;
      do {
        pBVar12[2] = ((tagPALETTEENTRY *)(pBVar9 + -2))->peRed;
        pBVar12[1] = pBVar9[-1];
        *pBVar12 = *pBVar9;
        pBVar12 = pBVar12 + 4;
        cEntries = cEntries - 1;
        pBVar9 = pBVar9 + 4;
      } while (cEntries != 0);
    }
    FUN_007dd9e0(pPalEntries);
    param_1[0x2513] = -1;
    (**(code **)(iVar2 + 0x54))();
    (**(code **)param_1[0xc])();
  }
  ExceptionList = pvStack_c;
  return;
}



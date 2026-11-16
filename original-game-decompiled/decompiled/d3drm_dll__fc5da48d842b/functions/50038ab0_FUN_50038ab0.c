
/* ==== FUN_50038ab0 @ 50038ab0 ==== 
 * signature: HWND __cdecl FUN_50038ab0(int * param_1)
 * body: 50038ab0-50039072
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

HWND __cdecl FUN_50038ab0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  HWND pHVar4;
  HDC pHVar5;
  int iVar6;
  undefined3 extraout_var;
  HWND pHVar7;
  BYTE *pBVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  HWND unaff_EBX;
  int *unaff_EDI;
  int *piVar12;
  int **ppiVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  int *piStack_780;
  HWND__ HVar16;
  uint uStack_744;
  undefined4 auStack_700 [91];
  int aiStack_594 [80];
  tagPALETTEENTRY atStack_454 [10];
  undefined1 auStack_429 [944];
  undefined1 auStack_79 [37];
  undefined4 uStack_54;
  int *piStack_50;
  undefined4 *puStack_48;
  uint uStack_28;
  char *pcStack_10;
  int iStack_c;
  undefined4 *puStack_4;
  
  pHVar4 = (HWND)(**(code **)(*param_1 + 0x10))();
  if (pHVar4 == (HWND)0x0) {
    pHVar5 = GetDC(unaff_EBX);
    if (pHVar5 == (HDC)0x0) {
      return (HWND)0x80004005;
    }
    piStack_780 = (int *)0x50038b06;
    iVar6 = GetDeviceCaps(pHVar5,0xc);
    piStack_780 = (int *)0x50038b14;
    ReleaseDC(unaff_EBX,pHVar5);
    pHVar4 = (HWND)FUN_50038600();
    piVar1 = DAT_5004fbc0;
    if (pHVar4 != (HWND)0x0) {
      FUN_500134b0(0x88760315);
      return pHVar4;
    }
    (**(code **)(*DAT_5004fbc0 + 4))();
    piStack_780 = (int *)&DAT_5004b050;
    piVar12 = piVar1;
    pHVar4 = (HWND)(**(code **)*piVar1)();
    if (pHVar4 != (HWND)0x0) {
      (**(code **)(*piVar1 + 8))();
      FUN_500134b0(0x88760315);
      return pHVar4;
    }
    puVar14 = &DAT_50051738;
    for (iVar11 = 0x6b; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
    }
    DAT_50051738 = 0x1ac;
    if (pcStack_10 == (char *)0x0) {
      iVar6 = FUN_500392a0(param_1,iVar6,iStack_c,&DAT_50051738);
      if (iVar6 == 0) {
        (**(code **)(*param_1 + 8))();
        (**(code **)(*piVar1 + 8))();
        FUN_500134b0(0x88760315);
        return (HWND)0x80004005;
      }
    }
    else {
      bVar3 = FUN_50039190(param_1,pcStack_10,&DAT_50051738);
      if (CONCAT31(extraout_var,bVar3) == 0) {
        piStack_780 = (int *)0x50038bfd;
        (**(code **)(*unaff_EDI + 8))();
        piStack_780 = piVar1;
        (**(code **)(*piVar1 + 8))();
        FUN_500134b0(0x88760315);
        return (HWND)0x80070057;
      }
    }
    (**(code **)(*param_1 + 8))();
    *puStack_4 = param_1;
    pHVar4 = (HWND)(**(code **)(*piVar1 + 0x50))();
    if (pHVar4 != (HWND)0x0) {
      (**(code **)(*piVar12 + 8))();
      (**(code **)(*piVar1 + 8))();
      FUN_500134b0(0x88760315);
      return pHVar4;
    }
    puStack_4[3] = piVar1;
    piVar12 = aiStack_594;
    for (iVar6 = 0x5b; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar12 = 0;
      piVar12 = piVar12 + 1;
    }
    aiStack_594[0] = 0x16c;
    puVar14 = auStack_700;
    for (iVar6 = 0x5b; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
    }
    piVar12 = aiStack_594;
    auStack_700[0] = 0x16c;
    (**(code **)(*piVar1 + 0x2c))();
    pHVar4 = (HWND)FUN_50039080(piVar1);
    piVar2 = DAT_5004fbc4;
    if (pHVar4 != (HWND)0x0) {
      FUN_50038a50(0,(int)puStack_4);
      FUN_500134b0(0x88760315);
      return pHVar4;
    }
    (**(code **)(*DAT_5004fbc4 + 4))();
    HVar16.unused = 0x6c;
    pHVar4 = (HWND)&stack0xfffff888;
    pHVar7 = (HWND)(**(code **)(*piVar2 + 0x58))(piVar2);
    if (pHVar7 != (HWND)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      FUN_50038a50(0,(int)puStack_4);
      FUN_500134b0(0x88760315);
      return pHVar7;
    }
    if ((uint)HVar16.unused < uStack_28) {
      uStack_28 = HVar16.unused;
    }
    puStack_4[1] = 0;
    puStack_4[2] = uStack_28;
    ppiVar13 = &piStack_780;
    for (iVar6 = 0x1b; iVar6 != 0; iVar6 = iVar6 + -1) {
      *ppiVar13 = (int *)0x0;
      ppiVar13 = ppiVar13 + 1;
    }
    piStack_780 = (int *)0x6c;
    pHVar7 = (HWND)0x0;
    ppiVar13 = &piStack_780;
    iVar6 = (**(code **)(*piVar1 + 0x18))(piVar1,ppiVar13,&stack0xfffff874);
    if (iVar6 != 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      FUN_50038a50(0,(int)puStack_4);
      FUN_500134b0(0x88760315);
      return pHVar4;
    }
    puStack_4[4] = piVar12;
    puVar14 = (undefined4 *)&stack0xfffff870;
    for (iVar6 = 0x1b; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
    }
    puVar15 = &stack0xfffff870;
    iVar6 = (**(code **)(aiStack_594[0] + 0x58))(piVar12,puVar15);
    if (iVar6 != 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      FUN_50038a50(0,(int)puStack_4);
      FUN_500134b0(0x88760315);
      return pHVar7;
    }
    if (uStack_744 < 0x10) {
      pHVar5 = GetDC(pHVar7);
      GetSystemPaletteEntries(pHVar5,0,1 << ((byte)uStack_744 & 0x1f),atStack_454);
      ReleaseDC(pHVar7,pHVar5);
      pBVar8 = &atStack_454[0].peFlags;
      do {
        *pBVar8 = '@';
        pBVar8 = pBVar8 + 4;
        puVar9 = auStack_429;
      } while (pBVar8 < puVar9);
      do {
        *puVar9 = 1;
        puVar9 = puVar9 + 4;
        puVar10 = auStack_79;
      } while (puVar9 < puVar10);
      do {
        *puVar10 = 0x40;
        puVar10 = puVar10 + 4;
      } while (puVar10 < (undefined1 *)((int)&uStack_54 + 3));
      pHVar4 = (HWND)(**(code **)(*piVar1 + 0x14))(piVar1,0xc,atStack_454,&stack0xfffff860,0);
      if (pHVar4 != (HWND)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        FUN_50038a50(0,(int)puStack_4);
        FUN_500134b0(0x88760315);
        return pHVar4;
      }
      puStack_4[6] = ppiVar13;
      pHVar4 = (HWND)(**(code **)(*piVar2 + 0x7c))(piVar2,ppiVar13);
      if (pHVar4 != (HWND)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        FUN_50038a50(0,(int)puStack_4);
        FUN_500134b0(0x88760315);
        return pHVar4;
      }
      pHVar4 = (HWND)(**(code **)(*piVar12 + 0x7c))(piVar12,puVar15);
      if (pHVar4 != (HWND)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        FUN_50038a50(0,(int)puStack_4);
        FUN_500134b0(0x88760315);
        return pHVar4;
      }
    }
    pHVar4 = (HWND)(**(code **)(*piStack_50 + 4))(piStack_50);
    if ((int)pHVar4 < 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      FUN_50038a50(0,(int)puStack_4);
      FUN_500134b0(0x88760315);
      return pHVar4;
    }
    puStack_4[5] = uStack_54;
    pHVar4 = (HWND)(**(code **)(*piVar2 + 0x70))(piVar2,uStack_54);
    if (pHVar4 != (HWND)0x0) {
      (**(code **)(*piVar2 + 8))();
      FUN_50038a50(0,(int)puStack_4);
      FUN_500134b0(0x88760315);
      return pHVar4;
    }
    (**(code **)(*piVar2 + 8))(piVar2);
    *puStack_48 = pHVar7;
    pHVar4 = (HWND)0x0;
  }
  return pHVar4;
}



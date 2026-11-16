
/* ==== FUN_004a18e0 @ 004a18e0 ==== 
 * signature: undefined __fastcall FUN_004a18e0(int param_1)
 * body: 004a18e0-004a1c9f
 */

void __fastcall FUN_004a18e0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  DWORD DVar5;
  HRGN hrgnClip;
  HDC pHVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int iVar9;
  HPALETTE hPal;
  HPALETTE pHVar10;
  UINT UVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  HWND hWnd;
  short sVar15;
  HRGN pHVar16;
  tagRECT tStack_44;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  short sStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  LPVOID pvStack_18;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007eea40;
  local_c = ExceptionList;
  iVar2 = *(int *)(param_1 + 0x3c);
  if ((*(int *)(param_1 + 0x18) == 0) && (*(int *)(iVar2 + 0x10) != 0)) {
    if (DAT_008253a0 == 0) {
      DAT_008253a0 = *(int *)(iVar2 + 0x10);
    }
    ExceptionList = &local_c;
    if (*(int *)(param_1 + 0x40) == 0) {
      ExceptionList = &local_c;
      piVar3 = FUN_0046c780();
      uVar4 = (**(code **)(*piVar3 + 0x3c))();
      *(undefined4 *)(param_1 + 0x40) = uVar4;
    }
    if (*(int **)(param_1 + 0x40) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x40) + 0x40))();
    }
    DVar5 = GetClassLongA(*(HWND *)(iVar2 + 0x10),-0x1a);
    if ((DVar5 & 0x20) == 0) {
      pHVar6 = GetDC(*(HWND *)(iVar2 + 0x10));
      *(HDC *)(iVar2 + 0x14) = pHVar6;
      *(HDC *)(iVar2 + 8) = pHVar6;
    }
    else {
      GetClientRect(*(HWND *)(iVar2 + 0x10),&tStack_44);
      hrgnClip = CreateRectRgnIndirect(&tStack_44);
      hWnd = *(HWND *)(iVar2 + 0x10);
      pHVar16 = hrgnClip;
      pHVar6 = GetDCEx(hWnd,hrgnClip,2);
      sVar15 = (short)pHVar16;
      *(HDC *)(iVar2 + 0x14) = pHVar6;
      *(HDC *)(iVar2 + 8) = pHVar6;
      if (pHVar6 == (HDC)0x0) {
        uVar4 = 0x85;
        FUN_004132a0(&stack0xffffff94,s_C__projects_omt_OMT_Classes_OS_S_00808514);
        uStack_4 = 0xffffffff;
        DVar5 = GetLastError();
        puVar7 = FUN_00449b80(auStack_20,0xf,DVar5,(char *)hWnd,sVar15,uVar4);
        uStack_34 = *puVar7;
        uStack_4 = 1;
        uStack_30 = puVar7[1];
        pcStack_2c = (char *)0x0;
        sStack_28 = 0;
        sVar15 = *(short *)(puVar7 + 3);
        FUN_0045f020(&pcStack_2c,sVar15 + 1);
        pcVar8 = (char *)puVar7[2];
        if (pcVar8 == (char *)0x0) {
          pcVar8 = &DAT_008098d4;
        }
        uVar12 = 0xffffffff;
        do {
          pcVar14 = pcVar8;
          if (uVar12 == 0) break;
          uVar12 = uVar12 - 1;
          pcVar14 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar14;
        } while (cVar1 != '\0');
        uVar12 = ~uVar12;
        pcVar8 = pcVar14 + -uVar12;
        pcVar14 = pcStack_2c;
        for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
          *pcVar14 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar14 = pcVar14 + 1;
        }
        uStack_24 = puVar7[4];
        sStack_28 = sVar15;
        __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
        uStack_4 = 0xffffffff;
        FUN_007dd9e0(pvStack_18);
      }
      DeleteObject(hrgnClip);
    }
    piVar3 = FUN_0046c780();
    iVar9 = (**(code **)(*piVar3 + 0x3c))();
    if (iVar9 == 0) {
      piVar3 = FUN_0046c780();
      piVar3 = (int *)(**(code **)(*piVar3 + 0x10))();
      hPal = (HPALETTE)(**(code **)(*piVar3 + 0x10))();
      *(HPALETTE *)(iVar2 + 0x18) = hPal;
      if (hPal != (HPALETTE)0x0) {
        pHVar6 = *(HDC *)(iVar2 + 0x14);
        pHVar10 = SelectPalette(pHVar6,hPal,0);
        sVar15 = (short)hPal;
        *(HPALETTE *)(iVar2 + 0x1c) = pHVar10;
        if (pHVar10 == (HPALETTE)0x0) {
          uVar4 = 0x97;
          FUN_004132a0(&stack0xffffff94,s_C__projects_omt_OMT_Classes_OS_S_00808514);
          uStack_4 = 0xffffffff;
          DVar5 = GetLastError();
          puVar7 = FUN_00449b80(auStack_20,0xf,DVar5,(char *)pHVar6,sVar15,uVar4);
          uStack_34 = *puVar7;
          uStack_4 = 3;
          uStack_30 = puVar7[1];
          pcStack_2c = (char *)0x0;
          sStack_28 = 0;
          sVar15 = *(short *)(puVar7 + 3);
          FUN_0045f020(&pcStack_2c,sVar15 + 1);
          pcVar8 = (char *)puVar7[2];
          if (pcVar8 == (char *)0x0) {
            pcVar8 = &DAT_008098d4;
          }
          uVar12 = 0xffffffff;
          do {
            pcVar14 = pcVar8;
            if (uVar12 == 0) break;
            uVar12 = uVar12 - 1;
            pcVar14 = pcVar8 + 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar14;
          } while (cVar1 != '\0');
          uVar12 = ~uVar12;
          pcVar8 = pcVar14 + -uVar12;
          pcVar14 = pcStack_2c;
          for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
            *pcVar14 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar14 = pcVar14 + 1;
          }
          uStack_24 = puVar7[4];
          pHVar6 = (HDC)0x4a1b7e;
          sStack_28 = sVar15;
          __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
          uStack_4 = 0xffffffff;
          FUN_007dd9e0(pvStack_18);
        }
        piVar3 = FUN_0046c780();
        iVar9 = (**(code **)(*piVar3 + 0x10))();
        if (*(short *)(iVar9 + 4) == 0) {
          sVar15 = 0x1bb9;
          UVar11 = RealizePalette(*(HDC *)(iVar2 + 0x14));
          if (UVar11 == 0xffffffff) {
            uVar4 = 0x9b;
            FUN_004132a0(&stack0xffffff94,s_C__projects_omt_OMT_Classes_OS_S_00808514);
            uStack_4 = 0xffffffff;
            DVar5 = GetLastError();
            puVar7 = FUN_00449b80(auStack_20,0xf,DVar5,(char *)pHVar6,sVar15,uVar4);
            uStack_34 = *puVar7;
            uStack_4 = 5;
            uStack_30 = puVar7[1];
            pcStack_2c = (char *)0x0;
            sStack_28 = 0;
            sVar15 = *(short *)(puVar7 + 3);
            FUN_0045f020(&pcStack_2c,sVar15 + 1);
            pcVar8 = (char *)puVar7[2];
            if (pcVar8 == (char *)0x0) {
              pcVar8 = &DAT_008098d4;
            }
            uVar12 = 0xffffffff;
            do {
              pcVar14 = pcVar8;
              if (uVar12 == 0) break;
              uVar12 = uVar12 - 1;
              pcVar14 = pcVar8 + 1;
              cVar1 = *pcVar8;
              pcVar8 = pcVar14;
            } while (cVar1 != '\0');
            uVar12 = ~uVar12;
            pcVar8 = pcVar14 + -uVar12;
            pcVar14 = pcStack_2c;
            for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
              *(undefined4 *)pcVar14 = *(undefined4 *)pcVar8;
              pcVar8 = pcVar8 + 4;
              pcVar14 = pcVar14 + 4;
            }
            for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
              *pcVar14 = *pcVar8;
              pcVar8 = pcVar8 + 1;
              pcVar14 = pcVar14 + 1;
            }
            uStack_24 = puVar7[4];
            sStack_28 = sVar15;
            __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
            uStack_4 = 0xffffffff;
            FUN_007dd9e0(pvStack_18);
          }
        }
      }
    }
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  ExceptionList = local_c;
  return;
}




/* ==== FUN_00470420 @ 00470420 ==== 
 * signature: undefined __thiscall FUN_00470420(void * this, short param_1, short param_2, int * param_3, undefined4 param_4, WORD param_5)
 * body: 00470420-0047111d
 */

void __thiscall
FUN_00470420(void *this,short param_1,short param_2,int *param_3,undefined4 param_4,WORD param_5)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  int *piVar6;
  DWORD DVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int iVar10;
  HPALETTE pHVar11;
  UINT UVar12;
  BITMAPINFO *lpbmi;
  int iVar13;
  HBITMAP h;
  HGDIOBJ pvVar14;
  ushort *puVar15;
  uint uVar16;
  uint uVar17;
  RGBQUAD *pRVar18;
  short sVar19;
  undefined1 *puVar20;
  HDC pHVar21;
  short sVar22;
  char *pcVar23;
  HDC in_stack_ffffff28;
  void **ppvBits;
  undefined4 uVar24;
  undefined4 **ppuVar25;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  char *pcStack_b4;
  short sStack_b0;
  undefined4 uStack_ac;
  undefined4 *apuStack_a8 [2];
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  UINT local_98;
  undefined1 *puStack_94;
  int local_90;
  HDC pHStack_8c;
  void *local_88;
  undefined1 auStack_84 [8];
  LPVOID pvStack_7c;
  DWORD local_70;
  int local_6c;
  void *pvStack_68;
  undefined4 auStack_64 [21];
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ed480;
  pvStack_c = ExceptionList;
  local_90 = *(int *)((int)this + 0x3c);
  ExceptionList = &pvStack_c;
  local_88 = this;
  piVar6 = FUN_0046c780();
  local_98 = 1;
  pHVar21 = *(HDC *)(piVar6[5] + 8);
  local_70 = 0;
  if (param_3 != (int *)0x0) {
    iVar13 = *param_3;
    param_1 = (**(code **)(iVar13 + 0x28))();
    param_2 = (**(code **)(iVar13 + 0x2c))();
  }
  local_6c = *(int *)this;
  (**(code **)(local_6c + 0x10))();
  sVar5 = 0x49e;
  pHStack_8c = CreateCompatibleDC(pHVar21);
  if (pHStack_8c == (HDC)0x0) {
    uVar24 = 99;
    apuStack_a8[0] = (undefined4 *)&stack0xffffff28;
    FUN_004132a0(&stack0xffffff28,s_C__projects_omt_OMT_Classes_OS_S_00807ee0);
    uStack_4 = 0xffffffff;
    DVar7 = GetLastError();
    puVar8 = FUN_00449b80(auStack_84,0xf,DVar7,(char *)in_stack_ffffff28,sVar5,uVar24);
    uStack_bc = *puVar8;
    uStack_4 = 1;
    uStack_b8 = puVar8[1];
    pcStack_b4 = (char *)0x0;
    sStack_b0 = 0;
    puStack_a0 = (undefined4 *)CONCAT22((short)((uint)puVar8 >> 0x10),*(short *)(puVar8 + 3));
    FUN_0045f020(&pcStack_b4,*(short *)(puVar8 + 3) + 1);
    pcVar9 = (char *)puVar8[2];
    if (pcVar9 == (char *)0x0) {
      pcVar9 = &DAT_008098d4;
    }
    uVar16 = 0xffffffff;
    do {
      pcVar23 = pcVar9;
      if (uVar16 == 0) break;
      uVar16 = uVar16 - 1;
      pcVar23 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar23;
    } while (cVar1 != '\0');
    uVar16 = ~uVar16;
    pcVar9 = pcVar23 + -uVar16;
    pcVar23 = pcStack_b4;
    for (uVar17 = uVar16 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
      *(undefined4 *)pcVar23 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar23 = pcVar23 + 4;
    }
    for (uVar16 = uVar16 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
      *pcVar23 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar23 = pcVar23 + 1;
    }
    sStack_b0 = (short)puStack_a0;
    uStack_ac = puVar8[4];
    in_stack_ffffff28 = (HDC)0x470562;
    __CxxThrowException_8(&uStack_bc,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_7c);
  }
  pHVar21 = pHStack_8c;
  iVar13 = local_90;
  *(undefined4 *)(local_90 + 0x34) = 0;
  if (*(int *)((int)this + 0x14) == 0) {
    piVar6 = FUN_0046c780();
    iVar10 = (**(code **)(*piVar6 + 0x3c))();
    if (iVar10 == 0) {
      piVar6 = FUN_0046c780();
      piVar6 = (int *)(**(code **)(*piVar6 + 0x10))();
      pHVar11 = (HPALETTE)(**(code **)(*piVar6 + 0x10))();
      if (pHVar11 != (HPALETTE)0x0) {
        in_stack_ffffff28 = pHVar21;
        pHVar11 = SelectPalette(pHVar21,pHVar11,1);
        *(HPALETTE *)(iVar13 + 0x34) = pHVar11;
        sVar5 = 0x5d5;
        UVar12 = RealizePalette(pHVar21);
        if (UVar12 == 0xffffffff) {
          uVar24 = 0x6d;
          apuStack_a8[0] = (undefined4 *)&stack0xffffff28;
          FUN_004132a0(&stack0xffffff28,s_C__projects_omt_OMT_Classes_OS_S_00807ee0);
          uStack_4 = 0xffffffff;
          DVar7 = GetLastError();
          puVar8 = FUN_00449b80(auStack_84,0xf,DVar7,(char *)in_stack_ffffff28,sVar5,uVar24);
          uStack_bc = *puVar8;
          uStack_b8 = puVar8[1];
          pcStack_b4 = (char *)0x0;
          sStack_b0 = 0;
          sVar5 = *(short *)(puVar8 + 3);
          uStack_4 = 3;
          FUN_0045f020(&pcStack_b4,sVar5 + 1);
          pcVar9 = (char *)puVar8[2];
          if (pcVar9 == (char *)0x0) {
            pcVar9 = &DAT_008098d4;
          }
          uVar16 = 0xffffffff;
          do {
            pcVar23 = pcVar9;
            if (uVar16 == 0) break;
            uVar16 = uVar16 - 1;
            pcVar23 = pcVar9 + 1;
            cVar1 = *pcVar9;
            pcVar9 = pcVar23;
          } while (cVar1 != '\0');
          uVar16 = ~uVar16;
          pcVar9 = pcVar23 + -uVar16;
          pcVar23 = pcStack_b4;
          for (uVar17 = uVar16 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
            *(undefined4 *)pcVar23 = *(undefined4 *)pcVar9;
            pcVar9 = pcVar9 + 4;
            pcVar23 = pcVar23 + 4;
          }
          for (uVar16 = uVar16 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
            *pcVar23 = *pcVar9;
            pcVar9 = pcVar9 + 1;
            pcVar23 = pcVar23 + 1;
          }
          uStack_ac = puVar8[4];
          in_stack_ffffff28 = (HDC)0x47068f;
          sStack_b0 = sVar5;
          __CxxThrowException_8(&uStack_bc,&DAT_007f98e8);
          uStack_4 = 0xffffffff;
          FUN_007dd9e0(pvStack_7c);
          this = local_88;
        }
      }
    }
  }
  if (param_5 == 0) {
    piVar6 = FUN_0046c780();
    param_5 = (**(code **)(*piVar6 + 0x2c))();
  }
  if (param_5 == 0x18) {
    param_5 = 0x20;
  }
  if (param_5 == 2) {
    param_5 = 4;
  }
  FUN_0046f480(this,param_5);
  if (param_5 == 1) {
    sVar5 = 2;
    local_98 = 0;
    sVar22 = 0x722;
    lpbmi = operator_new(0x30);
    if (lpbmi == (BITMAPINFO *)0x0) {
      uVar24 = 0x80;
      apuStack_a8[0] = (undefined4 *)&stack0xffffff28;
      FUN_004132a0(&stack0xffffff28,s_C__projects_omt_OMT_Classes_OS_S_00807ee0);
      puVar8 = FUN_00449b80(auStack_84,1,0,(char *)in_stack_ffffff28,sVar22,uVar24);
      uStack_bc = *puVar8;
      uStack_4 = 4;
      uStack_b8 = puVar8[1];
      pcStack_b4 = (char *)0x0;
      sStack_b0 = 0;
      puStack_a0 = (undefined4 *)CONCAT22((short)((uint)uStack_bc >> 0x10),*(short *)(puVar8 + 3));
      puStack_9c = puVar8;
      FUN_0045f020(&pcStack_b4,*(short *)(puVar8 + 3) + 1);
      pcVar9 = (char *)puVar8[2];
      if (pcVar9 == (char *)0x0) {
        pcVar9 = &DAT_008098d4;
      }
      uVar16 = 0xffffffff;
      do {
        pcVar23 = pcVar9;
        if (uVar16 == 0) break;
        uVar16 = uVar16 - 1;
        pcVar23 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar23;
      } while (cVar1 != '\0');
      uVar16 = ~uVar16;
      pcVar9 = pcVar23 + -uVar16;
      pcVar23 = pcStack_b4;
      for (uVar17 = uVar16 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
        *(undefined4 *)pcVar23 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar23 = pcVar23 + 4;
      }
      for (uVar16 = uVar16 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
        *pcVar23 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar23 = pcVar23 + 1;
      }
      sStack_b0 = (short)puStack_a0;
      uStack_ac = puStack_9c[4];
      __CxxThrowException_8(&uStack_bc,&DAT_007f98e8);
      uStack_4 = 0xffffffff;
      FUN_007dd9e0(pvStack_7c);
    }
    lpbmi->bmiColors[0].rgbReserved = '\0';
    lpbmi->bmiColors[0].rgbBlue = 0xff;
    lpbmi->bmiColors[0].rgbGreen = 0xff;
    lpbmi->bmiColors[0].rgbRed = 0xff;
    *(undefined1 *)&lpbmi[1].bmiHeader.biSize = 0;
    *(undefined1 *)((int)&lpbmi[1].bmiHeader.biSize + 1) = 0;
    *(undefined1 *)((int)&lpbmi[1].bmiHeader.biSize + 2) = 0;
    *(undefined1 *)((int)&lpbmi[1].bmiHeader.biSize + 3) = 0;
  }
  else if ((short)param_5 < 9) {
    puStack_a0 = (undefined4 *)0x0;
    if (*(int *)((int)this + 0x14) == 0) {
      piVar6 = FUN_0046c780();
      iVar13 = (**(code **)(*piVar6 + 0x3c))();
      if (iVar13 == 0) {
        sVar5 = 0;
      }
      else {
        sVar5 = 0x860;
        apuStack_a8[0] = operator_new(0x946c);
        uStack_4 = 5;
        if (apuStack_a8[0] == (undefined4 *)0x0) {
          puStack_9c = (undefined4 *)0x0;
        }
        else {
          sVar5 = 0x87f;
          puStack_9c = FUN_004764a0(apuStack_a8[0],(int *)0x1);
        }
        uStack_4 = 0xffffffff;
        puStack_a0 = puStack_9c;
        if (puStack_9c == (undefined4 *)0x0) {
          uVar24 = 0x9c;
          apuStack_a8[0] = (undefined4 *)&stack0xffffff28;
          FUN_004132a0(&stack0xffffff28,s_C__projects_omt_OMT_Classes_OS_S_00807ee0);
          puVar8 = FUN_00449b80(auStack_84,1,0,(char *)in_stack_ffffff28,sVar5,uVar24);
          uStack_bc = *puVar8;
          uStack_4 = 6;
          uStack_b8 = puVar8[1];
          pcStack_b4 = (char *)0x0;
          sStack_b0 = 0;
          sVar5 = *(short *)(puVar8 + 3);
          FUN_0045f020(&pcStack_b4,sVar5 + 1);
          pcVar9 = (char *)puVar8[2];
          if (pcVar9 == (char *)0x0) {
            pcVar9 = &DAT_008098d4;
          }
          uVar16 = 0xffffffff;
          do {
            pcVar23 = pcVar9;
            if (uVar16 == 0) break;
            uVar16 = uVar16 - 1;
            pcVar23 = pcVar9 + 1;
            cVar1 = *pcVar9;
            pcVar9 = pcVar23;
          } while (cVar1 != '\0');
          uVar16 = ~uVar16;
          pcVar9 = pcVar23 + -uVar16;
          pcVar23 = pcStack_b4;
          for (uVar17 = uVar16 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
            *(undefined4 *)pcVar23 = *(undefined4 *)pcVar9;
            pcVar9 = pcVar9 + 4;
            pcVar23 = pcVar23 + 4;
          }
          for (uVar16 = uVar16 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
            *pcVar23 = *pcVar9;
            pcVar9 = pcVar9 + 1;
            pcVar23 = pcVar23 + 1;
          }
          uStack_ac = puVar8[4];
          in_stack_ffffff28 = (HDC)0x470945;
          sStack_b0 = sVar5;
          __CxxThrowException_8(&uStack_bc,&DAT_007f98e8);
          uStack_4 = 0xffffffff;
          FUN_007dd9e0(pvStack_7c);
        }
        puVar8 = puStack_9c;
        piVar6 = FUN_0046c780();
        piVar6 = (int *)(**(code **)(*piVar6 + 0x10))();
        (**(code **)(*piVar6 + 8))();
        puStack_9c = (undefined4 *)puVar8[0x2510];
        sVar5 = *(short *)(puStack_9c + 3);
      }
    }
    else {
      puStack_9c = *(undefined4 **)(*(int *)((int)this + 0x14) + 0x9440);
      sVar5 = *(short *)(puStack_9c + 3);
    }
    if (sVar5 == 0) {
      puVar20 = (undefined1 *)(1 << ((byte)param_5 & 0x1f));
      sVar5 = 0xab9;
      puStack_94 = puVar20;
      lpbmi = operator_new((short)puVar20 * 2 + 0x28);
      if (lpbmi == (BITMAPINFO *)0x0) {
        uVar24 = 0xb7;
        apuStack_a8[0] = (undefined4 *)&stack0xffffff28;
        FUN_004132a0(&stack0xffffff28,s_C__projects_omt_OMT_Classes_OS_S_00807ee0);
        puVar8 = FUN_00449b80(auStack_84,1,0,(char *)in_stack_ffffff28,sVar5,uVar24);
        uStack_bc = *puVar8;
        uStack_4 = 8;
        uStack_b8 = puVar8[1];
        pcStack_b4 = (char *)0x0;
        sStack_b0 = 0;
        apuStack_a8[0] =
             (undefined4 *)CONCAT22((short)((uint)uStack_bc >> 0x10),*(short *)(puVar8 + 3));
        FUN_0045f020(&pcStack_b4,*(short *)(puVar8 + 3) + 1);
        pcVar9 = (char *)puVar8[2];
        if (pcVar9 == (char *)0x0) {
          pcVar9 = &DAT_008098d4;
        }
        uVar16 = 0xffffffff;
        do {
          pcVar23 = pcVar9;
          if (uVar16 == 0) break;
          uVar16 = uVar16 - 1;
          pcVar23 = pcVar9 + 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar23;
        } while (cVar1 != '\0');
        uVar16 = ~uVar16;
        pcVar9 = pcVar23 + -uVar16;
        pcVar23 = pcStack_b4;
        for (uVar17 = uVar16 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar23 = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pcVar23 = pcVar23 + 4;
        }
        for (uVar16 = uVar16 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
          *pcVar23 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          pcVar23 = pcVar23 + 1;
        }
        sStack_b0 = (short)apuStack_a8[0];
        uStack_ac = puVar8[4];
        __CxxThrowException_8(&uStack_bc,&DAT_007f98e8);
        uStack_4 = 0xffffffff;
        FUN_007dd9e0(pvStack_7c);
        puVar20 = puStack_94;
      }
      sVar22 = 0;
      pRVar18 = lpbmi->bmiColors;
      sVar5 = (short)puVar20;
      if (0 < sVar5) {
        do {
          pRVar18->rgbBlue = (char)sVar22;
          pRVar18->rgbGreen = (char)((ushort)sVar22 >> 8);
          sVar22 = sVar22 + 1;
          pRVar18 = (RGBQUAD *)&pRVar18->rgbRed;
        } while (sVar22 < sVar5);
      }
    }
    else {
      local_98 = 0;
      sVar22 = 0x9a6;
      lpbmi = operator_new(sVar5 * 4 + 0x28);
      if (lpbmi == (BITMAPINFO *)0x0) {
        uVar24 = 0xad;
        apuStack_a8[0] = (undefined4 *)&stack0xffffff28;
        FUN_004132a0(&stack0xffffff28,s_C__projects_omt_OMT_Classes_OS_S_00807ee0);
        puVar8 = FUN_00449b80(auStack_84,1,0,(char *)in_stack_ffffff28,sVar22,uVar24);
        uStack_bc = *puVar8;
        uStack_4 = 7;
        uStack_b8 = puVar8[1];
        pcStack_b4 = (char *)0x0;
        sStack_b0 = 0;
        puStack_94 = (undefined1 *)CONCAT22((short)((uint)puVar8 >> 0x10),*(short *)(puVar8 + 3));
        apuStack_a8[0] = puVar8;
        FUN_0045f020(&pcStack_b4,*(short *)(puVar8 + 3) + 1);
        pcVar9 = (char *)puVar8[2];
        if (pcVar9 == (char *)0x0) {
          pcVar9 = &DAT_008098d4;
        }
        uVar16 = 0xffffffff;
        do {
          pcVar23 = pcVar9;
          if (uVar16 == 0) break;
          uVar16 = uVar16 - 1;
          pcVar23 = pcVar9 + 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar23;
        } while (cVar1 != '\0');
        uVar16 = ~uVar16;
        pcVar9 = pcVar23 + -uVar16;
        pcVar23 = pcStack_b4;
        for (uVar17 = uVar16 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar23 = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pcVar23 = pcVar23 + 4;
        }
        for (uVar16 = uVar16 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
          *pcVar23 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          pcVar23 = pcVar23 + 1;
        }
        sStack_b0 = (short)puStack_94;
        uStack_ac = apuStack_a8[0][4];
        __CxxThrowException_8(&uStack_bc,&DAT_007f98e8);
        uStack_4 = 0xffffffff;
        FUN_007dd9e0(pvStack_7c);
      }
      FUN_0045ddf0((undefined4 *)puStack_9c[2],lpbmi->bmiColors,(int)sVar5 << 2);
    }
    if (puStack_a0 != (undefined4 *)0x0) {
      (**(code **)puStack_a0[9])();
    }
  }
  else {
    lpbmi = operator_new(0x34);
    sVar5 = 0;
    local_70 = 3;
    local_98 = 0;
    if (param_5 == 0x10) {
      if (DAT_00808004 == 0) {
        lpbmi->bmiColors[0].rgbBlue = '\0';
        lpbmi->bmiColors[0].rgbGreen = '|';
        lpbmi->bmiColors[0].rgbRed = '\0';
        lpbmi->bmiColors[0].rgbReserved = '\0';
        lpbmi[1].bmiHeader.biSize = 0x3e0;
        lpbmi[1].bmiHeader.biWidth = 0x1f;
      }
      else {
        lpbmi->bmiColors[0].rgbBlue = '\0';
        lpbmi->bmiColors[0].rgbGreen = 0xf8;
        lpbmi->bmiColors[0].rgbRed = '\0';
        lpbmi->bmiColors[0].rgbReserved = '\0';
        lpbmi[1].bmiHeader.biSize = 0x7e0;
        lpbmi[1].bmiHeader.biWidth = 0x1f;
      }
    }
    else {
      lpbmi->bmiColors[0].rgbBlue = '\0';
      lpbmi->bmiColors[0].rgbGreen = '\0';
      lpbmi->bmiColors[0].rgbRed = 0xff;
      lpbmi->bmiColors[0].rgbReserved = '\0';
      lpbmi[1].bmiHeader.biSize = 0xff00;
      lpbmi[1].bmiHeader.biWidth = 0xff;
    }
  }
  pHVar21 = pHStack_8c;
  if ((short)param_5 < 8) {
    sVar22 = (short)(8 / (longlong)(int)(short)param_5);
    uVar3 = param_1 / sVar22;
    if ((int)param_1 % (int)sVar22 != 0) {
      uVar3 = uVar3 + 1;
    }
    uVar2 = (short)uVar3 >> 0xf;
    sVar4 = ((uVar3 ^ uVar2) - uVar2 & 3 ^ uVar2) - uVar2;
    if (sVar4 != 0) {
      uVar3 = (uVar3 - sVar4) + 4;
    }
    sVar22 = sVar22 * uVar3;
  }
  else {
    sVar4 = (short)(8 / (longlong)
                        ((int)((int)(short)param_5 + ((int)(short)param_5 >> 0x1f & 7U)) >> 3));
    sVar19 = param_1 % sVar4;
    sVar22 = param_1;
    if (sVar19 != 0) {
      sVar22 = (sVar4 + param_1) - sVar19;
    }
  }
  puStack_a0 = (undefined4 *)(int)param_1;
  (lpbmi->bmiHeader).biWidth = (int)sVar22;
  (lpbmi->bmiHeader).biBitCount = param_5;
  (lpbmi->bmiHeader).biCompression = local_70;
  ppvBits = &pvStack_68;
  (lpbmi->bmiHeader).biHeight = -(int)param_2;
  (lpbmi->bmiHeader).biSize = 0x28;
  (lpbmi->bmiHeader).biPlanes = 1;
  (lpbmi->bmiHeader).biSizeImage = 0;
  (lpbmi->bmiHeader).biClrUsed = (int)sVar5;
  (lpbmi->bmiHeader).biClrImportant = 0;
  h = CreateDIBSection(pHStack_8c,lpbmi,local_98,ppvBits,(HANDLE)0x0,0);
  FUN_007dd9e0(lpbmi);
  if (h == (HBITMAP)0x0) {
    sVar5 = 0xd35;
    DeleteDC(pHVar21);
    uVar24 = 0x10d;
    apuStack_a8[0] = (undefined4 *)&stack0xffffff28;
    FUN_004132a0(&stack0xffffff28,s_C__projects_omt_OMT_Classes_OS_S_00807ee0);
    uStack_4 = 0xffffffff;
    DVar7 = GetLastError();
    puVar8 = FUN_00449b80(auStack_84,0xf,DVar7,(char *)ppvBits,sVar5,uVar24);
    uStack_bc = *puVar8;
    uStack_4 = 10;
    uStack_b8 = puVar8[1];
    pcStack_b4 = (char *)0x0;
    sStack_b0 = 0;
    apuStack_a8[0] = (undefined4 *)CONCAT22((short)((uint)uStack_bc >> 0x10),*(short *)(puVar8 + 3))
    ;
    FUN_0045f020(&pcStack_b4,*(short *)(puVar8 + 3) + 1);
    pcVar9 = (char *)puVar8[2];
    if (pcVar9 == (char *)0x0) {
      pcVar9 = &DAT_008098d4;
    }
    uVar16 = 0xffffffff;
    do {
      pcVar23 = pcVar9;
      if (uVar16 == 0) break;
      uVar16 = uVar16 - 1;
      pcVar23 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar23;
    } while (cVar1 != '\0');
    uVar16 = ~uVar16;
    pcVar9 = pcVar23 + -uVar16;
    pcVar23 = pcStack_b4;
    for (uVar17 = uVar16 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
      *(undefined4 *)pcVar23 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar23 = pcVar23 + 4;
    }
    for (uVar16 = uVar16 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
      *pcVar23 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar23 = pcVar23 + 1;
    }
    sStack_b0 = (short)apuStack_a8[0];
    uStack_ac = puVar8[4];
    __CxxThrowException_8(&uStack_bc,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_7c);
    pHVar21 = pHStack_8c;
  }
  pcVar9 = (char *)0x470e14;
  pvVar14 = SelectObject(pHVar21,h);
  *(HGDIOBJ *)(local_90 + 0x30) = pvVar14;
  if (pvVar14 == (HGDIOBJ)0x0) {
    DeleteDC(pHVar21);
    sVar5 = 0xe31;
    DeleteObject(h);
    uVar24 = 0x115;
    apuStack_a8[0] = (undefined4 *)&stack0xffffff28;
    FUN_004132a0(&stack0xffffff28,s_C__projects_omt_OMT_Classes_OS_S_00807ee0);
    uStack_4 = 0xffffffff;
    DVar7 = GetLastError();
    puVar8 = FUN_00449b80(auStack_84,0xf,DVar7,pcVar9,sVar5,uVar24);
    uStack_bc = *puVar8;
    uStack_4 = 0xc;
    uStack_b8 = puVar8[1];
    pcStack_b4 = (char *)0x0;
    sStack_b0 = 0;
    apuStack_a8[0] = (undefined4 *)CONCAT22((short)((uint)puVar8 >> 0x10),*(short *)(puVar8 + 3));
    FUN_0045f020(&pcStack_b4,*(short *)(puVar8 + 3) + 1);
    pcVar9 = (char *)puVar8[2];
    if (pcVar9 == (char *)0x0) {
      pcVar9 = &DAT_008098d4;
    }
    uVar16 = 0xffffffff;
    do {
      pcVar23 = pcVar9;
      if (uVar16 == 0) break;
      uVar16 = uVar16 - 1;
      pcVar23 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar23;
    } while (cVar1 != '\0');
    uVar16 = ~uVar16;
    pcVar9 = pcVar23 + -uVar16;
    pcVar23 = pcStack_b4;
    for (uVar17 = uVar16 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
      *(undefined4 *)pcVar23 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar23 = pcVar23 + 4;
    }
    for (uVar16 = uVar16 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
      *pcVar23 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar23 = pcVar23 + 1;
    }
    sStack_b0 = (short)apuStack_a8[0];
    uStack_ac = puVar8[4];
    __CxxThrowException_8(&uStack_bc,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_7c);
    pHVar21 = pHStack_8c;
  }
  iVar13 = local_90;
  *(HDC *)(local_90 + 0x10) = pHVar21;
  *(HDC *)(local_90 + 8) = pHVar21;
  puVar8 = (undefined4 *)(local_90 + 0x14);
  *(HBITMAP *)(local_90 + 0x2c) = h;
  sVar5 = 0x18;
  apuStack_a8[0] = puVar8;
  iVar10 = GetObjectA(h,0x18,puVar8);
  if (iVar10 == 0) {
    uVar24 = 0x11d;
    puStack_94 = &stack0xffffff28;
    FUN_004132a0(&stack0xffffff28,s_C__projects_omt_OMT_Classes_OS_S_00807ee0);
    uStack_4 = 0xffffffff;
    DVar7 = GetLastError();
    puVar8 = FUN_00449b80(auStack_84,0xf,DVar7,(char *)h,sVar5,uVar24);
    uStack_bc = *puVar8;
    uStack_4 = 0xe;
    uStack_b8 = puVar8[1];
    pcStack_b4 = (char *)0x0;
    sStack_b0 = 0;
    sVar5 = *(short *)(puVar8 + 3);
    FUN_0045f020(&pcStack_b4,sVar5 + 1);
    pcVar9 = (char *)puVar8[2];
    if (pcVar9 == (char *)0x0) {
      pcVar9 = &DAT_008098d4;
    }
    uVar16 = 0xffffffff;
    do {
      pcVar23 = pcVar9;
      if (uVar16 == 0) break;
      uVar16 = uVar16 - 1;
      pcVar23 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar23;
    } while (cVar1 != '\0');
    uVar16 = ~uVar16;
    pcVar9 = pcVar23 + -uVar16;
    pcVar23 = pcStack_b4;
    for (uVar17 = uVar16 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
      *(undefined4 *)pcVar23 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar23 = pcVar23 + 4;
    }
    for (uVar16 = uVar16 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
      *pcVar23 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar23 = pcVar23 + 1;
    }
    uStack_ac = puVar8[4];
    sStack_b0 = sVar5;
    __CxxThrowException_8(&uStack_bc,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_7c);
    iVar13 = local_90;
    puVar8 = apuStack_a8[0];
  }
  *(undefined4 **)(iVar13 + 0xc) = puVar8;
  *(undefined4 **)(iVar13 + 0x18) = puStack_a0;
  if (param_3 != (int *)0x0) {
    iVar13 = *param_3;
    ppuVar25 = apuStack_a8;
    sVar5 = (**(code **)(iVar13 + 0x6c))();
    pHVar21 = pHStack_8c;
    if (sVar5 != 0) {
      (**(code **)(local_70 + 0x24))();
    }
    uVar16 = (**(code **)(iVar13 + 0x60))();
    if (((uVar16 & 1) == 0) && (sVar5 = (**(code **)(local_70 + 0x3c))(), sVar5 == 0)) {
      FUN_00471300(&pvStack_68,1);
      sVar5 = DAT_00808004;
      DAT_00808004 = (ushort)(param_3[0xd] == 4);
      pcStack_8 = (code *)0xf;
      FUN_0046f160(&pvStack_68,param_3[5]);
      puVar15 = (ushort *)(**(code **)(iVar13 + 0x30))();
      piVar6 = (int *)0x0;
      uVar24 = (**(code **)(iVar13 + 0x2c))();
      uVar24 = (**(code **)(iVar13 + 0x28))(uVar24);
      FUN_00471400(auStack_64,uVar24,param_3,piVar6,puVar15,ppuVar25);
      DAT_00808004 = sVar5;
      FUN_004716a0(auStack_64,&pHVar21->unused,(int *)0x0,0,0);
      uStack_4 = 0xffffffff;
      FUN_004713d0(auStack_64);
      FUN_00477cb0(&uStack_10);
    }
    else {
      (**(code **)(iVar13 + 0x14))(pHVar21,0);
    }
  }
  ExceptionList = pvStack_c;
  return;
}



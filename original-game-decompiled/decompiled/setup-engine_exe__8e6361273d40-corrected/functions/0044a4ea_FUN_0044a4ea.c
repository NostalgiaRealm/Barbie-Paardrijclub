
/* ==== FUN_0044a4ea @ 0044a4ea ==== 
 * signature: undefined __register FUN_0044a4ea(int * param_1, int param_2, LONG * param_3, byte param_4)
 * body: 0044a4ea-0044a4eb
 */

void FUN_0044a4ea(int *param_1,int param_2,LONG *param_3,byte param_4)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  HWND hWnd;
  int iVar4;
  HDC pHVar5;
  DWORD color;
  COLORREF CVar6;
  LONG LVar7;
  undefined4 uVar8;
  int iVar9;
  RECT *pRVar10;
  uint uVar11;
  int iVar12;
  tagRECT *ptVar13;
  undefined4 *in_FS_OFFSET;
  bool bVar14;
  byte bVar15;
  char cVar16;
  UINT UVar17;
  undefined1 *puVar18;
  WPARAM wParam;
  LPARAM lParam;
  code *pcStack_90;
  code *pcStack_8c;
  undefined1 *puStack_88;
  undefined *puStack_78;
  tagRECT tStack_74;
  tagRECT tStack_64;
  tagRECT tStack_54;
  RECT RStack_44;
  uint uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  COLORREF CStack_24;
  uint uStack_20;
  int iStack_1c;
  uint uStack_18;
  int iStack_14;
  int iStack_10;
  byte bStack_9;
  int *piStack_8;
  
  bVar15 = 0;
  puStack_88 = &stack0xfffffffc;
  puVar18 = &stack0xfffffffc;
  puStack_78 = (undefined *)0x0;
  pRVar10 = &RStack_44;
  for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
    pRVar10->left = *param_3;
    param_3 = param_3 + 1;
    pRVar10 = (RECT *)&pRVar10->top;
  }
  pcStack_8c = thunk_FUN_004030e8;
  pcStack_90 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_90;
  piStack_8 = param_1;
  if (*(short *)((int)param_1 + 0x12a) == 0) {
    FUN_0044a1dc((int)param_1,param_2);
    iVar9 = (**(code **)(*(int *)piStack_8[0x3f] + 0x14))((int *)piStack_8[0x3f],param_2);
    if (DAT_0047e758 == '\0') {
      uStack_28 = 0;
    }
    else {
      lParam = 0;
      wParam = 0;
      UVar17 = 0x129;
      hWnd = (HWND)FUN_004186b4(piStack_8);
      uStack_28 = SendMessageA(hWnd,UVar17,wParam,lParam);
    }
    if (((char)piStack_8[0xe] == '\0') || (*(char *)(iVar9 + 4) == '\0')) {
      bStack_9 = 1;
    }
    else {
      bStack_9 = 0;
    }
    piStack_30 = (int *)piStack_8[0x41];
    if (((char)piStack_8[0x5c] != '\0') && ((param_4 & 1) != 0)) {
      TBrush_set_Color((int *)piStack_30[5],piStack_8[0x12]);
    }
    if ((char)piStack_8[0x59] != '\0') {
      TPen_set_Color((int *)piStack_30[4],0x80000011);
      bVar2 = FUN_0044ae90((int)piStack_8,param_2);
      uStack_18 = (uint)bVar2;
      if (-1 < (int)(uStack_18 - 1)) {
        uVar11 = 0;
        uStack_34 = uStack_18;
        do {
          iVar4 = (**(code **)(*(int *)piStack_8[0x3f] + 0x14))((int *)piStack_8[0x3f],param_2);
          bVar14 = uVar11 < 0xff;
          if (uVar11 < 0x100) {
            bVar14 = (*(byte *)(iVar4 + 0x18 + ((int)uVar11 >> 3)) >> (uVar11 & 7) & 1) != 0;
          }
          if (bVar14) {
            uVar1 = piStack_8[0x52];
            iVar4 = (int)uVar1 >> 1;
            if (iVar4 < 0) {
              iVar4 = iVar4 + (uint)((uVar1 & 1) != 0);
            }
            iStack_10 = (uVar1 + piStack_8[0x56] * 2) * uVar11 + iVar4 + piStack_8[0x56];
            iStack_1c = RStack_44.bottom - RStack_44.top >> 1;
            if (iStack_1c < 0) {
              iStack_1c = iStack_1c + (uint)((RStack_44.bottom - RStack_44.top & 1U) != 0);
            }
            iStack_1c = iStack_1c + RStack_44.top;
            iStack_14 = RStack_44.bottom;
            if (uVar11 == uStack_18 - 1) {
              iVar4 = (**(code **)(*(int *)piStack_8[0x3f] + 0x14))((int *)piStack_8[0x3f],param_2);
              if (*(char *)(iVar4 + 7) != '\0') {
                iStack_14 = iStack_1c;
              }
              iVar4 = piStack_8[0x52] >> 1;
              if (iVar4 < 0) {
                iVar4 = iVar4 + (uint)((piStack_8[0x52] & 1U) != 0);
              }
              LineDDA(iStack_10,iStack_1c,iVar4 + iStack_10 + piStack_8[0x56],iStack_1c,FUN_00449dcc
                      ,piStack_8[0x41]);
            }
            LineDDA(iStack_10,RStack_44.top,iStack_10,iStack_14,FUN_00449dcc,piStack_8[0x41]);
          }
          uVar11 = uVar11 + 1;
          uStack_34 = uStack_34 - 1;
        } while (uStack_34 != 0);
      }
    }
    if (*(char *)(iVar9 + 8) != '\0') {
      RStack_44.left = RStack_44.left - (piStack_8[0x52] + piStack_8[0x56] * 2);
      tStack_54.left = piStack_8[0x56] + RStack_44.left;
      uVar11 = (RStack_44.bottom - RStack_44.top) - piStack_8[0x51];
      tStack_54.top = (int)uVar11 >> 1;
      if (tStack_54.top < 0) {
        tStack_54.top = tStack_54.top + (uint)((uVar11 & 1) != 0);
      }
      tStack_54.top = tStack_54.top + RStack_44.top;
      tStack_54.bottom = piStack_8[0x51] + tStack_54.top;
      tStack_54.right = piStack_8[0x52] + tStack_54.left;
      if (piStack_8[0x5d] == 0) {
        if (*(char *)(iVar9 + 0x10) == '\0') {
          uVar11 = *(uint *)(&DAT_0047b89c + (uint)*(byte *)(iVar9 + 8) * 4);
        }
        else if (*(char *)(iVar9 + 0x10) == '\x01') {
          uVar11 = *(uint *)(&DAT_0047b89c + (uint)*(byte *)(iVar9 + 8) * 4) | 0x400;
        }
        else {
          uVar11 = 0x408;
        }
        if (*(char *)((int)piStack_8 + 0x14d) != '\0') {
          uVar11 = uVar11 | 0x4000;
        }
        if (bStack_9 != 0) {
          uVar11 = uVar11 | 0x100;
        }
        if ((param_2 == piStack_8[0x4f]) &&
           (((char)piStack_8[0x50] != '\0' || (param_2 == piStack_8[0x54])))) {
          uVar11 = uVar11 | 0x200;
        }
        UVar17 = 4;
        ptVar13 = &tStack_54;
        pHVar5 = (HDC)FUN_0041b52c(piStack_30);
        DrawFrameControl(pHVar5,ptVar13,UVar17,uVar11);
      }
      else {
        uStack_2c = *(undefined4 *)(&DAT_0047b8a8 + (uint)*(byte *)(iVar9 + 8) * 4);
        FUN_0041b52c(piStack_30);
        (*DAT_0047e69c)();
      }
      RStack_44.left = piStack_8[0x56] + tStack_54.right;
    }
    FUN_0041b134(piStack_30,&RStack_44);
    RStack_44.left = RStack_44.left + 1;
    pHVar5 = (HDC)FUN_0041b52c(piStack_30);
    CStack_24 = GetTextColor(pHVar5);
    if (bStack_9 == 0) {
      if ((char)piStack_8[0x5c] != '\0') {
        CVar6 = FUN_0041a52c(*(uint *)(piStack_8[0x11] + 0x10));
        pHVar5 = (HDC)FUN_0041b52c(piStack_30);
        SetTextColor(pHVar5,CVar6);
      }
    }
    else if (((char)piStack_8[0x5c] == '\0') && ((param_4 & 1) == 0)) {
      color = GetSysColor(0x11);
      pHVar5 = (HDC)FUN_0041b52c(piStack_30);
      SetTextColor(pHVar5,color);
    }
    if (*(int *)(iVar9 + 0x14) == 0) {
      RStack_44.right = RStack_44.right - piStack_8[0x56];
    }
    else {
      LVar7 = FUN_0041b3c4(piStack_30,*(undefined **)(iVar9 + 0x14));
      iVar12 = LVar7 + piStack_8[0x56] * 2;
      pRVar10 = &RStack_44;
      ptVar13 = &tStack_64;
      for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
        ptVar13->left = pRVar10->left;
        pRVar10 = (RECT *)((int)pRVar10 + ((uint)bVar15 * -2 + 1) * 4);
        ptVar13 = (tagRECT *)((int)ptVar13 + ((uint)bVar15 * -2 + 1) * 4);
      }
      tStack_64.left = (tStack_64.right - iVar12) + piStack_8[0x56];
      FUN_0044a3e8(*(undefined **)(iVar9 + 0x14),&tStack_64,0x924,
                   *(byte *)(piStack_8 + 0x5c) & bStack_9,(int)&stack0xfffffffc);
      RStack_44.right = RStack_44.right - iVar12;
    }
    if ((char)piStack_8[0x5c] == '\0') {
      RStack_44.left = RStack_44.left + 1;
    }
    uVar11 = (RStack_44.bottom - RStack_44.top) - *(int *)(iVar9 + 0x38);
    iVar4 = (int)uVar11 >> 1;
    if (iVar4 < 0) {
      iVar4 = iVar4 + (uint)((uVar11 & 1) != 0);
    }
    cVar16 = -1;
    OffsetRect(&RStack_44,0,iVar4);
    uStack_20 = 0x110;
    if (((char)piStack_8[0x5c] == '\0') || (*(char *)(iVar9 + 8) == '\0')) {
      uStack_20 = 0x910;
    }
    if ((uStack_28 & 2) != 0) {
      uStack_20 = uStack_20 | 0x100000;
    }
    uVar3 = CONCAT31((int3)((uint)piStack_8 >> 8),*(byte *)(piStack_8 + 0x5c) & bStack_9);
    iVar9 = 0x44aa4d;
    (**(code **)(*(int *)piStack_8[0x3f] + 0xc))
              ((int *)piStack_8[0x3f],param_2,&puStack_78,uVar3,&stack0xfffffffc);
    FUN_0044a3e8(puStack_78,&RStack_44,uStack_20,cVar16,iVar9);
    if (((((char)piStack_8[0x5c] != '\0') && (bStack_9 == 0)) && ((param_4 & 1) != 0)) &&
       ((uVar8 = FUN_0041866c((int)piStack_8), (char)uVar8 != '\0' && ((uStack_28 & 1) == 0)))) {
      pRVar10 = &RStack_44;
      ptVar13 = &tStack_74;
      for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
        ptVar13->left = pRVar10->left;
        pRVar10 = (RECT *)((int)pRVar10 + ((uint)bVar15 * -2 + 1) * 4);
        ptVar13 = (tagRECT *)((int)ptVar13 + ((uint)bVar15 * -2 + 1) * 4);
      }
      cVar16 = '\0';
      (**(code **)(*(int *)piStack_8[0x3f] + 0xc))((int *)piStack_8[0x3f],param_2,&puStack_78);
      FUN_0044a3e8(puStack_78,&tStack_74,uStack_20 | 0x400,cVar16,(int)puVar18);
      InflateRect(&tStack_74,1,1);
      FUN_0041b0b8(piStack_30,&tStack_74);
    }
    CVar6 = CStack_24;
    pHVar5 = (HDC)FUN_0041b52c(piStack_30);
    SetTextColor(pHVar5,CVar6);
  }
  else {
    uVar3 = CONCAT31((int3)((uint)&RStack_44 >> 8),param_4);
    puStack_88 = &stack0xfffffffc;
    (*(code *)param_1[0x4a])(param_1[0x4b],param_1,param_2,uVar3,&RStack_44);
  }
  *in_FS_OFFSET = uVar3;
  pcStack_90 = FUN_0044ab05;
  FUN_00403484((int *)&puStack_78);
  return;
}



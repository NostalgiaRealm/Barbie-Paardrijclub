
/* ==== TNewCheckListBox.virtual_31 @ 0044a4ec ==== 
 * signature: undefined __register TNewCheckListBox.virtual_31(int * param_1, int param_2, LONG * param_3, byte param_4)
 * body: 0044a4ec-0044aafd
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.virtual_31
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.virtual_31 */

void TNewCheckListBox_virtual_31(int *param_1,int param_2,LONG *param_3,byte param_4)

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
  undefined *local_78;
  tagRECT local_74;
  tagRECT local_64;
  tagRECT local_54;
  RECT local_44;
  uint local_34;
  int *local_30;
  undefined4 local_2c;
  uint local_28;
  COLORREF local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  byte local_9;
  int *local_8;
  
  bVar15 = 0;
  puStack_88 = &stack0xfffffffc;
  puVar18 = &stack0xfffffffc;
  local_78 = (undefined *)0x0;
  pRVar10 = &local_44;
  for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
    pRVar10->left = *param_3;
    param_3 = param_3 + 1;
    pRVar10 = (RECT *)&pRVar10->top;
  }
  pcStack_8c = thunk_FUN_004030e8;
  pcStack_90 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_90;
  local_8 = param_1;
  if (*(short *)((int)param_1 + 0x12a) == 0) {
    FUN_0044a1dc((int)param_1,param_2);
    iVar9 = (**(code **)(*(int *)local_8[0x3f] + 0x14))((int *)local_8[0x3f],param_2);
    if (DAT_0047e758 == '\0') {
      local_28 = 0;
    }
    else {
      lParam = 0;
      wParam = 0;
      UVar17 = 0x129;
      hWnd = (HWND)FUN_004186b4(local_8);
      local_28 = SendMessageA(hWnd,UVar17,wParam,lParam);
    }
    if (((char)local_8[0xe] == '\0') || (*(char *)(iVar9 + 4) == '\0')) {
      local_9 = 1;
    }
    else {
      local_9 = 0;
    }
    local_30 = (int *)local_8[0x41];
    if (((char)local_8[0x5c] != '\0') && ((param_4 & 1) != 0)) {
      TBrush_set_Color((int *)local_30[5],local_8[0x12]);
    }
    if ((char)local_8[0x59] != '\0') {
      TPen_set_Color((int *)local_30[4],0x80000011);
      bVar2 = FUN_0044ae90((int)local_8,param_2);
      local_18 = (uint)bVar2;
      if (-1 < (int)(local_18 - 1)) {
        uVar11 = 0;
        local_34 = local_18;
        do {
          iVar4 = (**(code **)(*(int *)local_8[0x3f] + 0x14))((int *)local_8[0x3f],param_2);
          bVar14 = uVar11 < 0xff;
          if (uVar11 < 0x100) {
            bVar14 = (*(byte *)(iVar4 + 0x18 + ((int)uVar11 >> 3)) >> (uVar11 & 7) & 1) != 0;
          }
          if (bVar14) {
            uVar1 = local_8[0x52];
            iVar4 = (int)uVar1 >> 1;
            if (iVar4 < 0) {
              iVar4 = iVar4 + (uint)((uVar1 & 1) != 0);
            }
            local_10 = (uVar1 + local_8[0x56] * 2) * uVar11 + iVar4 + local_8[0x56];
            local_1c = local_44.bottom - local_44.top >> 1;
            if (local_1c < 0) {
              local_1c = local_1c + (uint)((local_44.bottom - local_44.top & 1U) != 0);
            }
            local_1c = local_1c + local_44.top;
            local_14 = local_44.bottom;
            if (uVar11 == local_18 - 1) {
              iVar4 = (**(code **)(*(int *)local_8[0x3f] + 0x14))((int *)local_8[0x3f],param_2);
              if (*(char *)(iVar4 + 7) != '\0') {
                local_14 = local_1c;
              }
              iVar4 = local_8[0x52] >> 1;
              if (iVar4 < 0) {
                iVar4 = iVar4 + (uint)((local_8[0x52] & 1U) != 0);
              }
              LineDDA(local_10,local_1c,iVar4 + local_10 + local_8[0x56],local_1c,FUN_00449dcc,
                      local_8[0x41]);
            }
            LineDDA(local_10,local_44.top,local_10,local_14,FUN_00449dcc,local_8[0x41]);
          }
          uVar11 = uVar11 + 1;
          local_34 = local_34 - 1;
        } while (local_34 != 0);
      }
    }
    if (*(char *)(iVar9 + 8) != '\0') {
      local_44.left = local_44.left - (local_8[0x52] + local_8[0x56] * 2);
      local_54.left = local_8[0x56] + local_44.left;
      uVar11 = (local_44.bottom - local_44.top) - local_8[0x51];
      local_54.top = (int)uVar11 >> 1;
      if (local_54.top < 0) {
        local_54.top = local_54.top + (uint)((uVar11 & 1) != 0);
      }
      local_54.top = local_54.top + local_44.top;
      local_54.bottom = local_8[0x51] + local_54.top;
      local_54.right = local_8[0x52] + local_54.left;
      if (local_8[0x5d] == 0) {
        if (*(char *)(iVar9 + 0x10) == '\0') {
          uVar11 = *(uint *)(&DAT_0047b89c + (uint)*(byte *)(iVar9 + 8) * 4);
        }
        else if (*(char *)(iVar9 + 0x10) == '\x01') {
          uVar11 = *(uint *)(&DAT_0047b89c + (uint)*(byte *)(iVar9 + 8) * 4) | 0x400;
        }
        else {
          uVar11 = 0x408;
        }
        if (*(char *)((int)local_8 + 0x14d) != '\0') {
          uVar11 = uVar11 | 0x4000;
        }
        if (local_9 != 0) {
          uVar11 = uVar11 | 0x100;
        }
        if ((param_2 == local_8[0x4f]) &&
           (((char)local_8[0x50] != '\0' || (param_2 == local_8[0x54])))) {
          uVar11 = uVar11 | 0x200;
        }
        UVar17 = 4;
        ptVar13 = &local_54;
        pHVar5 = (HDC)FUN_0041b52c(local_30);
        DrawFrameControl(pHVar5,ptVar13,UVar17,uVar11);
      }
      else {
        local_2c = *(undefined4 *)(&DAT_0047b8a8 + (uint)*(byte *)(iVar9 + 8) * 4);
        FUN_0041b52c(local_30);
        (*DAT_0047e69c)();
      }
      local_44.left = local_8[0x56] + local_54.right;
    }
    FUN_0041b134(local_30,&local_44);
    local_44.left = local_44.left + 1;
    pHVar5 = (HDC)FUN_0041b52c(local_30);
    local_24 = GetTextColor(pHVar5);
    if (local_9 == 0) {
      if ((char)local_8[0x5c] != '\0') {
        CVar6 = FUN_0041a52c(*(uint *)(local_8[0x11] + 0x10));
        pHVar5 = (HDC)FUN_0041b52c(local_30);
        SetTextColor(pHVar5,CVar6);
      }
    }
    else if (((char)local_8[0x5c] == '\0') && ((param_4 & 1) == 0)) {
      color = GetSysColor(0x11);
      pHVar5 = (HDC)FUN_0041b52c(local_30);
      SetTextColor(pHVar5,color);
    }
    if (*(int *)(iVar9 + 0x14) == 0) {
      local_44.right = local_44.right - local_8[0x56];
    }
    else {
      LVar7 = FUN_0041b3c4(local_30,*(undefined **)(iVar9 + 0x14));
      iVar12 = LVar7 + local_8[0x56] * 2;
      pRVar10 = &local_44;
      ptVar13 = &local_64;
      for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
        ptVar13->left = pRVar10->left;
        pRVar10 = (RECT *)((int)pRVar10 + ((uint)bVar15 * -2 + 1) * 4);
        ptVar13 = (tagRECT *)((int)ptVar13 + ((uint)bVar15 * -2 + 1) * 4);
      }
      local_64.left = (local_64.right - iVar12) + local_8[0x56];
      FUN_0044a3e8(*(undefined **)(iVar9 + 0x14),&local_64,0x924,*(byte *)(local_8 + 0x5c) & local_9
                   ,(int)&stack0xfffffffc);
      local_44.right = local_44.right - iVar12;
    }
    if ((char)local_8[0x5c] == '\0') {
      local_44.left = local_44.left + 1;
    }
    uVar11 = (local_44.bottom - local_44.top) - *(int *)(iVar9 + 0x38);
    iVar4 = (int)uVar11 >> 1;
    if (iVar4 < 0) {
      iVar4 = iVar4 + (uint)((uVar11 & 1) != 0);
    }
    cVar16 = -1;
    OffsetRect(&local_44,0,iVar4);
    local_20 = 0x110;
    if (((char)local_8[0x5c] == '\0') || (*(char *)(iVar9 + 8) == '\0')) {
      local_20 = 0x910;
    }
    if ((local_28 & 2) != 0) {
      local_20 = local_20 | 0x100000;
    }
    uVar3 = CONCAT31((int3)((uint)local_8 >> 8),*(byte *)(local_8 + 0x5c) & local_9);
    iVar9 = 0x44aa4d;
    (**(code **)(*(int *)local_8[0x3f] + 0xc))
              ((int *)local_8[0x3f],param_2,&local_78,uVar3,&stack0xfffffffc);
    FUN_0044a3e8(local_78,&local_44,local_20,cVar16,iVar9);
    if (((((char)local_8[0x5c] != '\0') && (local_9 == 0)) && ((param_4 & 1) != 0)) &&
       ((uVar8 = FUN_0041866c((int)local_8), (char)uVar8 != '\0' && ((local_28 & 1) == 0)))) {
      pRVar10 = &local_44;
      ptVar13 = &local_74;
      for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
        ptVar13->left = pRVar10->left;
        pRVar10 = (RECT *)((int)pRVar10 + ((uint)bVar15 * -2 + 1) * 4);
        ptVar13 = (tagRECT *)((int)ptVar13 + ((uint)bVar15 * -2 + 1) * 4);
      }
      cVar16 = '\0';
      (**(code **)(*(int *)local_8[0x3f] + 0xc))((int *)local_8[0x3f],param_2,&local_78);
      FUN_0044a3e8(local_78,&local_74,local_20 | 0x400,cVar16,(int)puVar18);
      InflateRect(&local_74,1,1);
      FUN_0041b0b8(local_30,&local_74);
    }
    CVar6 = local_24;
    pHVar5 = (HDC)FUN_0041b52c(local_30);
    SetTextColor(pHVar5,CVar6);
  }
  else {
    uVar3 = CONCAT31((int3)((uint)&local_44 >> 8),param_4);
    puStack_88 = &stack0xfffffffc;
    (*(code *)param_1[0x4a])(param_1[0x4b],param_1,param_2,uVar3,&local_44);
  }
  *in_FS_OFFSET = uVar3;
  pcStack_90 = FUN_0044ab05;
  FUN_00403484((int *)&local_78);
  return;
}



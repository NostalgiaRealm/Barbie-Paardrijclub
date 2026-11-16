
/* ==== TMainForm.FormPaint @ 0046b7cc ==== 
 * signature: undefined __register TMainForm.FormPaint(int * param_1)
 * body: 0046b7cc-0046bad8
 * note: Independently verified entry; input bytes unchanged. Evidence: TMainForm.FormPaint
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMainForm.FormPaint */

void TMainForm_FormPaint(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  HDC pHVar8;
  LPCSTR pCVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  tagRECT *ptVar10;
  tagRECT *ptVar11;
  byte bVar12;
  RECT *pRVar13;
  LONG LVar14;
  int iVar15;
  UINT UVar16;
  tagRECT tStack_40;
  tagRECT tStack_30;
  RECT local_20;
  
  bVar12 = 0;
  piVar2 = (int *)FUN_0042149c((int)param_1);
  if (DAT_0047f060 == DAT_0047f064) {
    TBrush_set_Color((int *)piVar2[5],DAT_0047f060);
    (**(code **)(*param_1 + 0x2c))(param_1,&local_20);
    FUN_0041b134(piVar2,&local_20);
  }
  else {
    uVar3 = FUN_0041a52c(DAT_0047f060);
    uVar4 = FUN_0041a52c(DAT_0047f064);
    (**(code **)(*param_1 + 0x2c))(param_1,&local_20);
    iVar15 = 0;
    do {
      uVar5 = FUN_0046b144(uVar3,uVar4,iVar15);
      TBrush_set_Color((int *)piVar2[5],uVar5);
      if ((DAT_0047f089 & 0x10) == 0) {
        iVar6 = MulDiv(local_20.bottom,iVar15 + 1,0x3f);
        pRVar13 = &local_20;
        iVar7 = MulDiv(local_20.bottom,iVar15,0x3f);
        FUN_0040b150(0,iVar7,local_20.right,&pRVar13->left,iVar6);
        FUN_0041b134(piVar2,&local_20);
      }
      else {
        pRVar13 = &local_20;
        LVar14 = local_20.bottom;
        iVar6 = MulDiv(local_20.right,iVar15 + 1,0x3f);
        iVar7 = MulDiv(local_20.right,iVar15,0x3f);
        FUN_0040b150(iVar7,0,iVar6,&pRVar13->left,LVar14);
        FUN_0041b134(piVar2,&local_20);
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 != 0x40);
  }
  iVar15 = 1;
  pHVar8 = (HDC)FUN_0041b52c(piVar2);
  SetBkMode(pHVar8,iVar15);
  FUN_0046b1d0((int *)piVar2[3],DAT_0047f098,DAT_0047f0bc,0x1d,
               (undefined4 *)(DelphiKnownData_0046bad9 + 0xb));
  cVar1 = FUN_0042e1c0((int)DAT_0047ef94);
  if (cVar1 == '\0') {
    TFont_set_Style((int *)piVar2[3],3);
  }
  else {
    TFont_set_Style((int *)piVar2[3],1);
  }
  (**(code **)(*param_1 + 0x2c))(param_1,&tStack_40);
  InflateRect(&tStack_40,-8,-8);
  ptVar10 = &tStack_40;
  ptVar11 = &tStack_30;
  for (iVar15 = 4; iVar15 != 0; iVar15 = iVar15 + -1) {
    ptVar11->left = ptVar10->left;
    ptVar10 = (tagRECT *)((int)ptVar10 + ((uint)bVar12 * -2 + 1) * 4);
    ptVar11 = (tagRECT *)((int)ptVar11 + ((uint)bVar12 * -2 + 1) * 4);
  }
  OffsetRect(&tStack_30,4,4);
  TFont_set_Color((int *)piVar2[3],0,extraout_ECX);
  UVar16 = 0x810;
  ptVar10 = &tStack_30;
  iVar15 = -1;
  pCVar9 = FUN_004037bc(DAT_0047ef94);
  pHVar8 = (HDC)FUN_0041b52c(piVar2);
  DrawTextA(pHVar8,pCVar9,iVar15,ptVar10,UVar16);
  TFont_set_Color((int *)piVar2[3],0xffffff,extraout_ECX_00);
  UVar16 = 0x810;
  ptVar10 = &tStack_40;
  iVar15 = -1;
  pCVar9 = FUN_004037bc(DAT_0047ef94);
  pHVar8 = (HDC)FUN_0041b52c(piVar2);
  DrawTextA(pHVar8,pCVar9,iVar15,ptVar10,UVar16);
  FUN_0046b1d0((int *)piVar2[3],DAT_0047f0a0,DAT_0047f0c4,8,
               (undefined4 *)(DelphiKnownData_0046bad9 + 0xb));
  TFont_set_Style((int *)piVar2[3],0);
  (**(code **)(*param_1 + 0x2c))(param_1,&tStack_40);
  InflateRect(&tStack_40,-6,-6);
  ptVar10 = &tStack_40;
  ptVar11 = &tStack_30;
  for (iVar15 = 4; iVar15 != 0; iVar15 = iVar15 + -1) {
    ptVar11->left = ptVar10->left;
    ptVar10 = (tagRECT *)((int)ptVar10 + ((uint)bVar12 * -2 + 1) * 4);
    ptVar11 = (tagRECT *)((int)ptVar11 + ((uint)bVar12 * -2 + 1) * 4);
  }
  UVar16 = 0xc12;
  ptVar10 = &tStack_30;
  iVar15 = -1;
  pCVar9 = FUN_004037bc(DAT_0047efa0);
  pHVar8 = (HDC)FUN_0041b52c(piVar2);
  DrawTextA(pHVar8,pCVar9,iVar15,ptVar10,UVar16);
  tStack_40.top = tStack_40.bottom - (tStack_30.bottom - tStack_30.top);
  ptVar10 = &tStack_40;
  ptVar11 = &tStack_30;
  for (iVar15 = 4; iVar15 != 0; iVar15 = iVar15 + -1) {
    ptVar11->left = ptVar10->left;
    ptVar10 = (tagRECT *)((int)ptVar10 + ((uint)bVar12 * -2 + 1) * 4);
    ptVar11 = (tagRECT *)((int)ptVar11 + ((uint)bVar12 * -2 + 1) * 4);
  }
  OffsetRect(&tStack_30,1,1);
  TFont_set_Color((int *)piVar2[3],0,extraout_ECX_01);
  UVar16 = 0x812;
  ptVar10 = &tStack_30;
  iVar15 = -1;
  pCVar9 = FUN_004037bc(DAT_0047efa0);
  pHVar8 = (HDC)FUN_0041b52c(piVar2);
  DrawTextA(pHVar8,pCVar9,iVar15,ptVar10,UVar16);
  TFont_set_Color((int *)piVar2[3],0xffffff,extraout_ECX_02);
  UVar16 = 0x812;
  ptVar10 = &tStack_40;
  iVar15 = -1;
  pCVar9 = FUN_004037bc(DAT_0047efa0);
  pHVar8 = (HDC)FUN_0041b52c(piVar2);
  DrawTextA(pHVar8,pCVar9,iVar15,ptVar10,UVar16);
  return;
}



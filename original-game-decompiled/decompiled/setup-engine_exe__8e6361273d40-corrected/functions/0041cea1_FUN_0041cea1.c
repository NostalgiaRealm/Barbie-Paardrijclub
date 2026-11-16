
/* ==== FUN_0041cea1 @ 0041cea1 ==== 
 * signature: BOOL __register FUN_0041cea1(HGDIOBJ param_1, HPALETTE param_2, int param_3, char param_4, int param_5, int param_6)
 * body: 0041cea1-0041cea3
 */

BOOL FUN_0041cea1(HGDIOBJ param_1,HPALETTE param_2,int param_3,char param_4,int param_5,int param_6)

{
  HBRUSH hbr;
  COLORREF CVar1;
  uint uVar2;
  BOOL BVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar4;
  undefined4 extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_4c;
  code *pcStack_48;
  RECT RStack_34;
  HDC pHStack_24;
  HDC pHStack_20;
  HDC pHStack_1c;
  HGDIOBJ pvStack_18;
  HGDIOBJ pvStack_14;
  HBITMAP pHStack_10;
  HPALETTE pHStack_c;
  HGDIOBJ pvStack_8;
  
  pHStack_10 = (HBITMAP)0x0;
  if ((param_1 == (HGDIOBJ)0x0) && ((param_3 == 0 || (param_6 == 0)))) {
    return 0;
  }
  pcStack_48 = (code *)0x41cedd;
  pHStack_c = param_2;
  pvStack_8 = param_1;
  pHStack_1c = GetDC((HWND)0x0);
  pcStack_48 = (code *)0x41cee9;
  pHStack_20 = CreateCompatibleDC(pHStack_1c);
  pcStack_48 = thunk_FUN_004030e8;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  if (param_4 == '\0') {
    pHStack_10 = CreateCompatibleBitmap(pHStack_1c,param_3,param_6);
    uVar4 = extraout_EDX_00;
  }
  else {
    pHStack_10 = CreateBitmap(param_3,param_6,1,1,(void *)0x0);
    uVar4 = extraout_EDX;
  }
  if (pHStack_10 == (HBITMAP)0x0) {
    FUN_0041b82c(0,uVar4);
  }
  pvStack_18 = SelectObject(pHStack_20,pHStack_10);
  uVar4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffa8;
  if (param_5 == 0) {
    PatBlt(pHStack_20,0,0,param_3,param_6,0xff0062);
  }
  else {
    hbr = (HBRUSH)FUN_0041abb4(*(int *)(param_5 + 0x14));
    FUN_0040b150(0,0,param_3,&RStack_34.left,param_6);
    FillRect(pHStack_20,&RStack_34,hbr);
    CVar1 = FUN_0041a52c(*(uint *)(*(int *)(param_5 + 0xc) + 0x10));
    SetTextColor(pHStack_20,CVar1);
    uVar2 = TBrush_get_Color(*(int *)(param_5 + 0x14));
    CVar1 = FUN_0041a52c(uVar2);
    SetBkColor(pHStack_20,CVar1);
  }
  if (pvStack_8 != (HGDIOBJ)0x0) {
    pHStack_24 = CreateCompatibleDC(pHStack_1c);
    if (pHStack_24 == (HDC)0x0) {
      FUN_0041b82c(0,extraout_EDX_01);
    }
    uVar4 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffff9c;
    FUN_0041ccd0((int)pvStack_8);
    pvStack_14 = SelectObject(pHStack_24,pvStack_8);
    if (pHStack_c != (HPALETTE)0x0) {
      SelectPalette(pHStack_24,pHStack_c,1);
      RealizePalette(pHStack_24);
      SelectPalette(pHStack_20,pHStack_c,1);
      RealizePalette(pHStack_20);
    }
    if (param_5 != 0) {
      CVar1 = FUN_0041a52c(*(uint *)(*(int *)(param_5 + 0xc) + 0x10));
      SetTextColor(pHStack_24,CVar1);
      uVar2 = TBrush_get_Color(*(int *)(param_5 + 0x14));
      CVar1 = FUN_0041a52c(uVar2);
      SetBkColor(pHStack_24,CVar1);
    }
    BitBlt(pHStack_20,0,0,param_3,param_6,pHStack_24,0,0,0xcc0020);
    SelectObject(pHStack_24,pvStack_14);
    *in_FS_OFFSET = uVar4;
    BVar3 = DeleteDC(pHStack_24);
    return BVar3;
  }
  *in_FS_OFFSET = uVar4;
  BVar3 = FUN_0041d0d8();
  return BVar3;
}



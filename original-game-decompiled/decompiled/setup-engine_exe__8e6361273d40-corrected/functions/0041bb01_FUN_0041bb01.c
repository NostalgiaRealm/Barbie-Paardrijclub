
/* ==== FUN_0041bb01 @ 0041bb01 ==== 
 * signature: undefined __register FUN_0041bb01(undefined4 * param_1, int * param_2, int * param_3, uint param_4, DWORD param_5)
 * body: 0041bb01-0041bb03
 */

void FUN_0041bb01(undefined4 *param_1,int *param_2,int *param_3,uint param_4,DWORD param_5)

{
  uint uVar1;
  BITMAPINFOHEADER *pBVar2;
  HBITMAP pHVar3;
  int iVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  DWORD *pDVar5;
  BITMAPINFOHEADER *pBVar6;
  undefined4 *in_FS_OFFSET;
  byte bVar7;
  undefined4 uVar8;
  undefined4 uStack_7c;
  code *pcStack_78;
  undefined4 uStack_70;
  code *pcStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  code *pcStack_60;
  undefined1 *puStack_5c;
  DWORD DStack_4c;
  undefined1 auStack_48 [8];
  short sStack_40;
  short sStack_3e;
  int iStack_2c;
  HPALETTE pHStack_24;
  BITMAPINFOHEADER *pBStack_20;
  undefined4 *puStack_1c;
  HDC pHStack_18;
  HWND pHStack_14;
  ushort uStack_e;
  int *piStack_c;
  int *piStack_8;
  
  bVar7 = 0;
  puStack_5c = (undefined1 *)0x41bb26;
  piStack_c = param_3;
  piStack_8 = param_2;
  (**(code **)*param_1)(param_1,auStack_48,0x24);
  DStack_4c = param_5;
  if (sStack_40 != 1) {
    puStack_5c = (undefined1 *)0x41bb38;
    FUN_0041b814(param_5,extraout_EDX);
  }
  if (iStack_2c == 0) {
    puStack_5c = (undefined1 *)0x41bb47;
    iStack_2c = FUN_0041b980(sStack_3e);
  }
  uStack_e = (short)iStack_2c << 2;
  puStack_5c = (undefined1 *)0x41bb61;
  pBVar2 = (BITMAPINFOHEADER *)FUN_00406cec(uStack_e + 0x28);
  pBStack_20 = pBVar2;
  pcStack_60 = thunk_FUN_004030e8;
  uStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_64;
  pDVar5 = &DStack_4c;
  pBVar6 = pBVar2;
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    pBVar6->biSize = *pDVar5;
    pDVar5 = pDVar5 + (uint)bVar7 * -2 + 1;
    pBVar6 = (BITMAPINFOHEADER *)((int)pBVar6 + (uint)bVar7 * -8 + 4);
  }
  puStack_68 = (undefined1 *)0x41bb90;
  puStack_5c = &stack0xfffffffc;
  (**(code **)*param_1)(param_1,pBVar2 + 1,uStack_e);
  puStack_68 = (undefined1 *)0x41bb98;
  iVar4 = FUN_0041b9a0((int)pBStack_20);
  *piStack_c = iVar4;
  param_4 = param_4 - (uStack_e + 0x28);
  uVar1 = pBVar2->biSizeImage;
  if ((uVar1 != 0) && ((int)uVar1 < (int)param_4)) {
    param_4 = uVar1;
  }
  puStack_68 = (undefined1 *)0x41bbc0;
  puStack_1c = FUN_00406cec(param_4);
  pcStack_6c = thunk_FUN_004030e8;
  uStack_70 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_70;
  puStack_68 = &stack0xfffffffc;
  (**(code **)*param_1)(param_1,puStack_1c,param_4);
  pHStack_14 = GetFocus();
  pcStack_78 = (code *)0x41bbee;
  pHStack_18 = GetDC(pHStack_14);
  if (pHStack_18 == (HDC)0x0) {
    FUN_0041b82c(0,extraout_EDX_00);
  }
  pcStack_78 = thunk_FUN_004030e8;
  uStack_7c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_7c;
  if (*piStack_c == 0) {
    pHStack_24 = (HPALETTE)0x0;
  }
  else {
    pHStack_24 = SelectPalette(pHStack_18,(HPALETTE)*piStack_c,0);
    RealizePalette(pHStack_18);
  }
  uVar8 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff78;
  pHVar3 = CreateDIBitmap(pHStack_18,pBStack_20,4,puStack_1c,(BITMAPINFO *)pBStack_20,0);
  *piStack_8 = (int)pHVar3;
  if (*piStack_8 == 0) {
    FUN_0041b82c(piStack_8,piStack_8);
  }
  *in_FS_OFFSET = uVar8;
  if (pHStack_24 != (HPALETTE)0x0) {
    SelectPalette(pHStack_18,pHStack_24,0);
  }
  return;
}




/* ==== FUN_0041bb04 @ 0041bb04 ==== 
 * signature: undefined __register FUN_0041bb04(undefined4 * param_1, int * param_2, int * param_3, uint param_4, DWORD param_5)
 * body: 0041bb04-0041bc91
 */

void FUN_0041bb04(undefined4 *param_1,int *param_2,int *param_3,uint param_4,DWORD param_5)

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
  DWORD local_4c;
  undefined1 auStack_48 [8];
  short local_40;
  short local_3e;
  int local_2c;
  HPALETTE local_24;
  BITMAPINFOHEADER *local_20;
  undefined4 *local_1c;
  HDC local_18;
  HWND local_14;
  ushort local_e;
  int *local_c;
  int *local_8;
  
  bVar7 = 0;
  puStack_5c = (undefined1 *)0x41bb26;
  local_c = param_3;
  local_8 = param_2;
  (**(code **)*param_1)(param_1,auStack_48,0x24);
  local_4c = param_5;
  if (local_40 != 1) {
    puStack_5c = (undefined1 *)0x41bb38;
    FUN_0041b814(param_5,extraout_EDX);
  }
  if (local_2c == 0) {
    puStack_5c = (undefined1 *)0x41bb47;
    local_2c = FUN_0041b980(local_3e);
  }
  local_e = (short)local_2c << 2;
  puStack_5c = (undefined1 *)0x41bb61;
  pBVar2 = (BITMAPINFOHEADER *)FUN_00406cec(local_e + 0x28);
  local_20 = pBVar2;
  pcStack_60 = thunk_FUN_004030e8;
  uStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_64;
  pDVar5 = &local_4c;
  pBVar6 = pBVar2;
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    pBVar6->biSize = *pDVar5;
    pDVar5 = pDVar5 + (uint)bVar7 * -2 + 1;
    pBVar6 = (BITMAPINFOHEADER *)((int)pBVar6 + (uint)bVar7 * -8 + 4);
  }
  puStack_68 = (undefined1 *)0x41bb90;
  puStack_5c = &stack0xfffffffc;
  (**(code **)*param_1)(param_1,pBVar2 + 1,local_e);
  puStack_68 = (undefined1 *)0x41bb98;
  iVar4 = FUN_0041b9a0((int)local_20);
  *local_c = iVar4;
  param_4 = param_4 - (local_e + 0x28);
  uVar1 = pBVar2->biSizeImage;
  if ((uVar1 != 0) && ((int)uVar1 < (int)param_4)) {
    param_4 = uVar1;
  }
  puStack_68 = (undefined1 *)0x41bbc0;
  local_1c = FUN_00406cec(param_4);
  pcStack_6c = thunk_FUN_004030e8;
  uStack_70 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_70;
  puStack_68 = &stack0xfffffffc;
  (**(code **)*param_1)(param_1,local_1c,param_4);
  local_14 = GetFocus();
  pcStack_78 = (code *)0x41bbee;
  local_18 = GetDC(local_14);
  if (local_18 == (HDC)0x0) {
    FUN_0041b82c(0,extraout_EDX_00);
  }
  pcStack_78 = thunk_FUN_004030e8;
  uStack_7c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_7c;
  if (*local_c == 0) {
    local_24 = (HPALETTE)0x0;
  }
  else {
    local_24 = SelectPalette(local_18,(HPALETTE)*local_c,0);
    RealizePalette(local_18);
  }
  uVar8 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff78;
  pHVar3 = CreateDIBitmap(local_18,local_20,4,local_1c,(BITMAPINFO *)local_20,0);
  *local_8 = (int)pHVar3;
  if (*local_8 == 0) {
    FUN_0041b82c(local_8,local_8);
  }
  *in_FS_OFFSET = uVar8;
  if (local_24 != (HPALETTE)0x0) {
    SelectPalette(local_18,local_24,0);
  }
  return;
}



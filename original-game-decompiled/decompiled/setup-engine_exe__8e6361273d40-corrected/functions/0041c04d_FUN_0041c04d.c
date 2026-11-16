
/* ==== FUN_0041c04d @ 0041c04d ==== 
 * signature: undefined __register FUN_0041c04d(BITMAPINFOHEADER * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 0041c04d-0041c04f
 */

void FUN_0041c04d(BITMAPINFOHEADER *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  HBITMAP pHVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 uStack_34;
  code *pcStack_30;
  int iStack_20;
  int iStack_1c;
  DWORD *pDStack_18;
  HDC pHStack_14;
  HBITMAP pHStack_10;
  undefined4 uStack_c;
  BITMAPINFOHEADER *pBStack_8;
  
  pcStack_30 = (code *)0x41c067;
  uStack_c = param_3;
  pBStack_8 = param_1;
  iStack_20 = GetSystemMetrics(0xb);
  pcStack_30 = (code *)0x41c071;
  iStack_1c = GetSystemMetrics(0xc);
  pBStack_8->biHeight = (uint)pBStack_8->biHeight >> 1;
  iVar1 = FUN_0041c03c(pBStack_8->biWidth * (uint)pBStack_8->biBitCount);
  pBStack_8->biSizeImage = iVar1 * pBStack_8->biHeight;
  iVar1 = FUN_0041b980(pBStack_8->biBitCount);
  pcStack_30 = (code *)0x41c0af;
  pHStack_14 = GetDC((HWND)0x0);
  if (pHStack_14 == (HDC)0x0) {
    FUN_0041b82c(0,extraout_EDX);
  }
  pcStack_30 = thunk_FUN_004030e8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pDStack_18 = &pBStack_8[1].biSize + iVar1;
  pHStack_10 = CreateDIBitmap(pHStack_14,pBStack_8,4,pDStack_18,(BITMAPINFO *)pBStack_8,0);
  if (pHStack_10 == (HBITMAP)0x0) {
    FUN_0041b82c(0,extraout_EDX_00);
  }
  uVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffc0;
  pHVar2 = FUN_0041b844(pHStack_10,&iStack_20,'\0');
  *param_2 = pHVar2;
  *in_FS_OFFSET = uVar3;
  DeleteObject(pHStack_10);
  return;
}



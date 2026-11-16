
/* ==== FUN_baab3e50 @ baab3e50 ==== 
 * signature: undefined __cdecl FUN_baab3e50(HDC param_1, int param_2, undefined4 * param_3)
 * body: baab3e50-baab3f6e
 */

void __cdecl FUN_baab3e50(HDC param_1,int param_2,undefined4 *param_3)

{
  RGBQUAD *pRVar1;
  BYTE BVar2;
  BYTE BVar3;
  BYTE BVar4;
  LPBITMAPINFO lpbmi;
  HBITMAP hbm;
  
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  *param_3 = 0x20;
  param_3[7] = 0;
  param_3[2] = 0;
  param_3[1] = 0x40;
  if ((*(byte *)(param_2 + 0x10) & 1) != 0) {
    param_3[1] = 0x60;
  }
  param_3[3] = *(undefined4 *)(param_2 + 0xc);
  if ((*(int *)(param_2 + 0xc) != 8) && (param_1 != (HDC)0x0)) {
    lpbmi = (LPBITMAPINFO)FUN_baac8b60(0x428);
    if (lpbmi != (LPBITMAPINFO)0x0) {
      hbm = CreateCompatibleBitmap(param_1,1,1);
      (lpbmi->bmiHeader).biSize = 0x28;
      (lpbmi->bmiHeader).biBitCount = 0;
      GetDIBits(param_1,hbm,0,1,(LPVOID)0x0,lpbmi,0);
      (lpbmi->bmiHeader).biClrUsed = 0;
      (lpbmi->bmiHeader).biCompression = 3;
      GetDIBits(param_1,hbm,0,1,(LPVOID)0x0,lpbmi,0);
      BVar2 = lpbmi->bmiColors[0].rgbGreen;
      BVar3 = lpbmi->bmiColors[0].rgbRed;
      BVar4 = lpbmi->bmiColors[0].rgbReserved;
      pRVar1 = (RGBQUAD *)(param_2 + 0x14);
      pRVar1->rgbBlue = lpbmi->bmiColors[0].rgbBlue;
      pRVar1->rgbGreen = BVar2;
      pRVar1->rgbRed = BVar3;
      pRVar1->rgbReserved = BVar4;
      *(DWORD *)(param_2 + 0x18) = lpbmi[1].bmiHeader.biSize;
      *(LONG *)(param_2 + 0x1c) = lpbmi[1].bmiHeader.biWidth;
      DeleteObject(hbm);
      FUN_baac8b80(lpbmi);
    }
  }
  param_3[4] = *(undefined4 *)(param_2 + 0x14);
  param_3[5] = *(undefined4 *)(param_2 + 0x18);
  param_3[6] = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_2 + 0x20) = 0;
  param_3[7] = 0;
  return;
}



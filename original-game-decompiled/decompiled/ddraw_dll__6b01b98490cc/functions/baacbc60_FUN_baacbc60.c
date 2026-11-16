
/* ==== FUN_baacbc60 @ baacbc60 ==== 
 * signature: undefined4 __cdecl FUN_baacbc60(HDC param_1, LPBITMAPINFO param_2)
 * body: baacbc60-baacbd22
 */

undefined4 __cdecl FUN_baacbc60(HDC param_1,LPBITMAPINFO param_2)

{
  ushort uVar1;
  DWORD DVar2;
  HBITMAP hbm;
  int iVar3;
  
  if (param_2 != (LPBITMAPINFO)0x0) {
    hbm = CreateCompatibleBitmap(param_1,1,1);
    (param_2->bmiHeader).biBitCount = 0;
    (param_2->bmiHeader).biSize = 0x28;
    GetDIBits(param_1,hbm,0,1,(LPVOID)0x0,param_2,0);
    uVar1 = (param_2->bmiHeader).biBitCount;
    if (uVar1 < 9) {
      DVar2 = (param_2->bmiHeader).biSize;
      (param_2->bmiHeader).biClrUsed = 1 << ((byte)uVar1 & 0x1f);
      iVar3 = 0;
      do {
        *(short *)((int)&(((tagBITMAPINFO *)(param_2->bmiColors + -10))->bmiHeader).biSize +
                  iVar3 * 2 + DVar2) = (short)iVar3;
        iVar3 = iVar3 + 1;
      } while (iVar3 < 0x100);
    }
    else if (uVar1 == 0x18) {
      param_2->bmiColors[0].rgbBlue = '\0';
      param_2->bmiColors[0].rgbGreen = '\0';
      param_2->bmiColors[0].rgbRed = 0xff;
      param_2->bmiColors[0].rgbReserved = '\0';
      param_2[1].bmiHeader.biSize = 0xff00;
      param_2[1].bmiHeader.biWidth = 0xff;
      (param_2->bmiHeader).biClrUsed = 0;
      (param_2->bmiHeader).biCompression = 0;
    }
    else {
      (param_2->bmiHeader).biClrUsed = 0;
      (param_2->bmiHeader).biCompression = 3;
      GetDIBits(param_1,hbm,0,1,(LPVOID)0x0,param_2,0);
    }
    (param_2->bmiHeader).biSizeImage = 0;
    DeleteObject(hbm);
    return 0;
  }
  return 1;
}



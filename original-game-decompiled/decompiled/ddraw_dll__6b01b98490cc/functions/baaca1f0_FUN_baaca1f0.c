
/* ==== FUN_baaca1f0 @ baaca1f0 ==== 
 * signature: undefined4 __cdecl FUN_baaca1f0(HDC param_1, undefined4 * param_2, BITMAPINFO * param_3, int * param_4, undefined4 * param_5)
 * body: baaca1f0-baaca3e8
 */

undefined4 __cdecl
FUN_baaca1f0(HDC param_1,undefined4 *param_2,BITMAPINFO *param_3,int *param_4,undefined4 *param_5)

{
  byte bVar1;
  ushort uVar2;
  WORD extraout_AX;
  HBITMAP pHVar4;
  HDC hdc;
  HGDIOBJ pvVar5;
  int iVar6;
  void *local_804;
  tagPALETTEENTRY local_800 [256];
  RGBQUAD local_400 [256];
  int iVar3;
  
  (param_3->bmiHeader).biSize = 0x28;
  (param_3->bmiHeader).biPlanes = 1;
  iVar3 = GetDeviceCaps(param_1,0xc);
  extraout_AX = (WORD)iVar3;
  (param_3->bmiHeader).biBitCount = extraout_AX;
  if ((extraout_AX == 0x10) || (extraout_AX == 0x20)) {
    pHVar4 = CreateCompatibleBitmap(param_1,1,1);
    if (pHVar4 == (HBITMAP)0x0) {
      return 0;
    }
    (param_3->bmiHeader).biBitCount = 0;
    GetDIBits(param_1,pHVar4,0,1,(LPVOID)0x0,param_3,0);
    (param_3->bmiHeader).biClrUsed = 0;
    (param_3->bmiHeader).biCompression = 3;
    GetDIBits(param_1,pHVar4,0,1,(LPVOID)0x0,param_3,0);
    iVar3 = GetDeviceCaps(param_1,0xc);
    (param_3->bmiHeader).biBitCount = (WORD)iVar3;
    DeleteObject(pHVar4);
  }
  else {
    (param_3->bmiHeader).biCompression = 0;
  }
  (param_3->bmiHeader).biWidth = param_4[2] - *param_4;
  iVar3 = param_4[3];
  iVar6 = param_4[1];
  (param_3->bmiHeader).biHeight = iVar3 - iVar6;
  (param_3->bmiHeader).biHeight = -(iVar3 - iVar6);
  pHVar4 = CreateDIBSection(param_1,param_3,0,&local_804,(HANDLE)0x0,0);
  (param_3->bmiHeader).biHeight = -(param_3->bmiHeader).biHeight;
  if (pHVar4 == (HBITMAP)0x0) {
    return 0;
  }
  hdc = CreateCompatibleDC(param_1);
  *param_2 = hdc;
  if (hdc == (HDC)0x0) {
    DeleteObject(pHVar4);
    return 0;
  }
  pvVar5 = SelectObject(hdc,pHVar4);
  *param_5 = pvVar5;
  uVar2 = (param_3->bmiHeader).biBitCount;
  if (uVar2 < 9) {
    GetSystemPaletteEntries(param_1,0,1 << ((byte)uVar2 & 0x1f),local_800);
    bVar1 = (byte)(param_3->bmiHeader).biBitCount;
    if (0 < 1 << (bVar1 & 0x1f)) {
      iVar6 = 1 << (bVar1 & 0x1f);
      iVar3 = 0;
      do {
        iVar6 = iVar6 + -1;
        (&local_400[0].rgbRed)[iVar3] = (&local_800[0].peRed)[iVar3];
        (&local_400[0].rgbGreen)[iVar3] = (&local_800[0].peGreen)[iVar3];
        (&local_400[0].rgbBlue)[iVar3] = (&local_800[0].peBlue)[iVar3];
        iVar3 = iVar3 + 4;
      } while (iVar6 != 0);
    }
    SetDIBColorTable((HDC)*param_2,0,1 << (bVar1 & 0x1f),local_400);
  }
  BitBlt((HDC)*param_2,0,0,param_4[2] - *param_4,param_4[3] - param_4[1],param_1,*param_4,param_4[1]
         ,0xcc0020);
  return local_804;
}



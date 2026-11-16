
/* ==== FUN_0044e690 @ 0044e690 ==== 
 * signature: undefined4 __thiscall FUN_0044e690(void * this, BITMAPINFO * param_1, short param_2, uint param_3, uint param_4, LPCSTR param_5, undefined4 param_6, undefined4 param_7, LPCSTR param_8)
 * body: 0044e690-0044eafb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_0044e690(void *this,BITMAPINFO *param_1,short param_2,uint param_3,uint param_4,LPCSTR param_5,
            undefined4 param_6,undefined4 param_7,LPCSTR param_8)

{
  undefined4 in_EAX;
  HDC hdc;
  HFONT pHVar1;
  HGDIOBJ pvVar2;
  HGDIOBJ ho;
  HWND pHVar3;
  BOOL BVar4;
  int iVar5;
  undefined2 extraout_var;
  void *lpBits;
  undefined2 extraout_var_00;
  int iVar6;
  LOGFONTA *pLVar7;
  BITMAPINFO *lpbmi;
  UINT iUsage;
  int iVar8;
  DWORD rop;
  undefined2 local_148;
  uint local_13c;
  uint local_138;
  int local_134;
  int local_130;
  uint local_12c;
  uint local_128;
  int local_124;
  int local_120;
  undefined4 local_11c;
  undefined4 local_118;
  uint local_114;
  uint local_110;
  int local_10c;
  int local_108;
  undefined4 local_104;
  LOGFONTA local_100;
  tagTEXTMETRICA local_c4;
  CHAR local_8c [31];
  undefined1 local_6d;
  CHAR local_5c [92];
  
  local_148 = 0;
  if (param_1 == (BITMAPINFO *)0x0) {
    return CONCAT22((short)((uint)in_EAX >> 0x10),0x14);
  }
  FUN_0044ef30((int *)param_1);
  hdc = FUN_0044eb00();
  if (hdc == (HDC)0x0) {
    local_148 = 6;
  }
  else {
    SetStretchBltMode(hdc,3);
    iVar8 = 0x48;
    pLVar7 = &local_100;
    for (iVar6 = 0xf; iVar6 != 0; iVar6 = iVar6 + -1) {
      pLVar7->lfHeight = 0;
      pLVar7 = (LOGFONTA *)&pLVar7->lfWidth;
    }
    iVar6 = GetDeviceCaps(hdc,0x5a);
    local_100.lfHeight = MulDiv(*(int *)((int)this + 0x174),iVar6,iVar8);
    local_100.lfWidth = *(LONG *)((int)this + 0x178);
    local_100.lfWeight = *(LONG *)((int)this + 0x17c);
    local_100.lfHeight = -local_100.lfHeight;
    local_100.lfPitchAndFamily = *(BYTE *)((int)this + 0x180);
    pHVar1 = CreateFontIndirectA(&local_100);
    pvVar2 = SelectObject(hdc,pHVar1);
    GetTextMetricsA(hdc,&local_c4);
    pLVar7 = &local_100;
    for (iVar6 = 0xf; iVar6 != 0; iVar6 = iVar6 + -1) {
      pLVar7->lfHeight = 0;
      pLVar7 = (LOGFONTA *)&pLVar7->lfWidth;
    }
    local_100.lfWidth = local_c4.tmAveCharWidth;
    local_100.lfHeight = local_c4.tmHeight;
    local_100.lfWeight = local_c4.tmWeight;
    local_100.lfPitchAndFamily = local_c4.tmPitchAndFamily;
    GetTextFaceA(hdc,0x20,local_100.lfFaceName);
    pHVar1 = CreateFontIndirectA(&local_100);
    ho = SelectObject(hdc,pHVar1);
    DeleteObject(ho);
    local_13c = param_3 & 0xffff;
    local_138 = param_4 & 0xffff;
    iVar6 = FUN_0044ece0(this,hdc,(int *)&local_13c,param_2,(param_1->bmiHeader).biWidth,
                         (param_1->bmiHeader).biHeight);
    *(undefined4 *)((int)this + 0x108) = 0;
    pHVar3 = CreateDialogParamA(DAT_00825384,s_Printing_008070b0,
                                *(HWND *)(*(int *)(*(int *)((int)this + 0x3c) + 0x50) + 0x10),
                                FUN_0044f050,0);
    *(HWND *)((int)this + 0x104) = pHVar3;
    iVar8 = SetAbortProc(hdc,FUN_0044efc0);
    if (iVar8 < 0) {
      DestroyWindow(*(HWND *)((int)this + 0x104));
      DeleteDC(hdc);
      FUN_0044efa0(param_1);
      pvVar2 = SelectObject(hdc,pvVar2);
      BVar4 = DeleteObject(pvVar2);
      return CONCAT22((short)((uint)BVar4 >> 0x10),0xd);
    }
    lstrcpyA(local_8c,param_5);
    local_6d = 0;
    wsprintfA(local_5c,s_Printing___s__008070a0,local_8c);
    SetDlgItemTextA(*(HWND *)((int)this + 0x104),0x2711,local_5c);
    _DAT_0080a354 = local_8c;
    _DAT_0080a350 = 0x14;
    _DAT_0080a358 = 0;
    iVar8 = StartDocA(hdc,(DOCINFOA *)&DAT_0080a350);
    if (iVar8 < 1) {
      DestroyWindow(*(HWND *)((int)this + 0x104));
      DeleteDC(hdc);
      FUN_0044efa0(param_1);
      pvVar2 = SelectObject(hdc,pvVar2);
      BVar4 = DeleteObject(pvVar2);
      return CONCAT22((short)((uint)BVar4 >> 0x10),0xb);
    }
    local_11c = 1;
    local_118 = 1;
    local_114 = local_13c;
    local_110 = local_138;
    local_10c = local_134;
    local_108 = local_130;
    local_104 = 3;
    iVar8 = GetDeviceCaps(hdc,10);
    iVar5 = StartPage(hdc);
    if (iVar5 < 1) {
      DestroyWindow(*(HWND *)((int)this + 0x104));
      EndDoc(hdc);
      pvVar2 = SelectObject(hdc,pvVar2);
      DeleteObject(pvVar2);
      DeleteDC(hdc);
      FUN_0044efa0(param_1);
      return CONCAT22(extraout_var,0xb);
    }
    local_128 = local_138;
    local_12c = local_13c;
    local_124 = local_134;
    local_120 = local_130;
    SetDlgItemTextA(*(HWND *)((int)this + 0x104),0x2713,s_Sending_bitmap_to_printer____00807080);
    rop = 0xcc0020;
    iUsage = 0;
    lpbmi = param_1;
    lpBits = (void *)FUN_0044ef30((int *)param_1);
    iVar5 = StretchDIBits(hdc,local_12c,local_128,local_124 - local_12c,local_120 - local_128,0,0,
                          (param_1->bmiHeader).biWidth,(param_1->bmiHeader).biHeight,lpBits,lpbmi,
                          iUsage,rop);
    if ((iVar5 == -1) || (iVar5 == 0)) {
      local_148 = 9;
    }
    if (param_8 != (LPCSTR)0x0) {
      FUN_0044eeb0(hdc,&local_13c,pHVar1,param_8,(short)iVar8 + (4 - (short)iVar6));
    }
    if (*(int *)((int)this + 0x108) == 0) {
      iVar6 = EndPage(hdc);
      if (iVar6 != 0) {
        iVar6 = EndDoc(hdc);
        if (iVar6 < 0) {
          local_148 = 0x11;
        }
      }
      DestroyWindow(*(HWND *)((int)this + 0x104));
    }
    else {
      AbortDoc(hdc);
    }
    pvVar2 = SelectObject(hdc,pvVar2);
    DeleteObject(pvVar2);
    DeleteDC(hdc);
  }
  FUN_0044efa0(param_1);
  return CONCAT22(extraout_var_00,local_148);
}



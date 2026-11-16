
/* ==== FUN_00417016 @ 00417016 ==== 
 * signature: undefined __register FUN_00417016(int param_1, UINT * param_2)
 * body: 00417016-00417017
 */

void FUN_00417016(int param_1,UINT *param_2)

{
  COLORREF CVar1;
  uint uVar2;
  UINT UVar3;
  
  if (*(HWND *)(param_1 + 0xc0) == (HWND)0x0) {
    TControl_DefaultHandler(param_1,(int *)param_2);
  }
  else {
    UVar3 = *param_2;
    if (UVar3 - 0x132 < 7) {
      UVar3 = SendMessageA((HWND)param_2[2],UVar3 + 0xbc00,param_2[1],(LPARAM)param_2[2]);
      param_2[3] = UVar3;
    }
    else if (UVar3 - 0xbd32 < 7) {
      CVar1 = FUN_0041a52c(*(uint *)(*(int *)(param_1 + 0x44) + 0x10));
      SetTextColor((HDC)param_2[1],CVar1);
      uVar2 = TBrush_get_Color(*(int *)(param_1 + 0xbc));
      CVar1 = FUN_0041a52c(uVar2);
      SetBkColor((HDC)param_2[1],CVar1);
      UVar3 = FUN_0041abb4(*(int *)(param_1 + 0xbc));
      param_2[3] = UVar3;
    }
    else {
      UVar3 = CallWindowProcA(*(WNDPROC *)(param_1 + 0xac),*(HWND *)(param_1 + 0xc0),*param_2,
                              param_2[1],param_2[2]);
      param_2[3] = UVar3;
    }
  }
  return;
}



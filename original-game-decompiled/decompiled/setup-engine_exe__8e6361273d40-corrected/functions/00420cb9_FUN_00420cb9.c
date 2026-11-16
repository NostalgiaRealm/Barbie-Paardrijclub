
/* ==== FUN_00420cb9 @ 00420cb9 ==== 
 * signature: undefined __register FUN_00420cb9(int * param_1)
 * body: 00420cb9-00420cbb
 */

void FUN_00420cb9(int *param_1)

{
  bool bVar1;
  LPARAM lParam;
  HWND pHVar2;
  BOOL BVar3;
  UINT Msg;
  WPARAM wParam;
  
  if (DAT_0047e5c0 == '\0') {
    pHVar2 = (HWND)FUN_004186b4(param_1);
    BVar3 = IsIconic(pHVar2);
    if (BVar3 != 0) {
      (**(code **)(*param_1 + 0x44))();
    }
  }
  else {
    bVar1 = FUN_0041884c((int)param_1);
    if ((bVar1) && (*(char *)((int)param_1 + 0x111) != '\x03')) {
      lParam = FUN_00422378((int)param_1);
      wParam = 1;
      Msg = 0x80;
      pHVar2 = (HWND)FUN_004186b4(param_1);
      SendMessageA(pHVar2,Msg,wParam,lParam);
      return;
    }
  }
  return;
}



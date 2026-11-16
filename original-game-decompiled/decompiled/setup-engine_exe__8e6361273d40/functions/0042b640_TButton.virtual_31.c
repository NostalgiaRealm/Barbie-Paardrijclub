
/* ==== TButton.virtual_31 @ 0042b640 ==== 
 * signature: undefined __register TButton.virtual_31(int * param_1, char param_2)
 * body: 0042b640-0042b691
 * note: Independently verified entry; input bytes unchanged. Evidence: TButton.virtual_31
 */

/* Independently verified entry; input bytes unchanged. Evidence: TButton.virtual_31 */

void TButton_virtual_31(int *param_1,char param_2)

{
  bool bVar1;
  HWND pHVar2;
  uint uVar3;
  uint wParam;
  UINT Msg;
  int nIndex;
  LPARAM lParam;
  
  bVar1 = FUN_0041884c((int)param_1);
  if (bVar1) {
    wParam = (uint)(param_2 != '\0');
    nIndex = -0x10;
    pHVar2 = (HWND)FUN_004186b4(param_1);
    uVar3 = GetWindowLongA(pHVar2,nIndex);
    if ((uVar3 & 0xf) != wParam) {
      lParam = 1;
      Msg = 0xf4;
      pHVar2 = (HWND)FUN_004186b4(param_1);
      SendMessageA(pHVar2,Msg,wParam,lParam);
    }
  }
  return;
}



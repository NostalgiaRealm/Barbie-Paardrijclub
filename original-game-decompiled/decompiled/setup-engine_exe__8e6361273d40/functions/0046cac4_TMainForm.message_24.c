
/* ==== TMainForm.message_24 @ 0046cac4 ==== 
 * signature: undefined __register TMainForm.message_24(int * param_1, int param_2)
 * body: 0046cac4-0046cb28
 * note: Independently verified entry; input bytes unchanged. Evidence: TMainForm.message_24
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMainForm.message_24 */

void TMainForm_message_24(int *param_1,int param_2)

{
  bool bVar1;
  HWND pHVar2;
  HWND pHVar3;
  BOOL BVar4;
  
  TForm_message_24(param_1,param_2);
  if (*(int *)(param_2 + 4) != 0) {
    pHVar2 = (HWND)FUN_004186b4(param_1);
    pHVar3 = GetActiveWindow();
    if ((pHVar2 == pHVar3) && (DAT_0047ee8c != (int *)0x0)) {
      bVar1 = FUN_0041884c((int)DAT_0047ee8c);
      if (bVar1) {
        pHVar2 = (HWND)FUN_004186b4(DAT_0047ee8c);
        BVar4 = IsWindowVisible(pHVar2);
        if (BVar4 != 0) {
          pHVar2 = (HWND)FUN_004186b4(DAT_0047ee8c);
          SetActiveWindow(pHVar2);
        }
      }
    }
  }
  return;
}



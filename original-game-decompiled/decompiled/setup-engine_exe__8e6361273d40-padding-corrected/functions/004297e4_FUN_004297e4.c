
/* ==== FUN_004297e4 @ 004297e4 ==== 
 * signature: undefined1 __register FUN_004297e4(int * param_1)
 * body: 004297e4-00429818
 */

undefined1 FUN_004297e4(int *param_1)

{
  bool bVar1;
  HWND hWnd;
  LRESULT LVar2;
  undefined1 uVar3;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  uVar3 = *(undefined1 *)((int)param_1 + 0x109);
  bVar1 = FUN_0041884c((int)param_1);
  if (bVar1) {
    lParam = 0;
    wParam = 0;
    Msg = 0xb8;
    hWnd = (HWND)FUN_004186b4(param_1);
    LVar2 = SendMessageA(hWnd,Msg,wParam,lParam);
    uVar3 = LVar2 != 0;
  }
  return uVar3;
}



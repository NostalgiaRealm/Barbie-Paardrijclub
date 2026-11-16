
/* ==== FUN_00450050 @ 00450050 ==== 
 * signature: undefined4 __register FUN_00450050(int * param_1, uint * param_2)
 * body: 00450050-004500b0
 */

undefined4 FUN_00450050(int *param_1,uint *param_2)

{
  undefined4 uVar1;
  HWND hWnd;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  undefined1 *puVar3;
  
  puVar3 = &stack0xfffffffc;
  if ((char)param_1[0x49] == '\0') {
    TForm_set_Caption(param_1,param_2);
    uVar1 = 0;
  }
  else {
    lParam = 0x7ffffffe;
    wParam = 0;
    Msg = 0x435;
    hWnd = (HWND)FUN_004186b4(param_1);
    SendMessageA(hWnd,Msg,wParam,lParam);
    iVar2 = FUN_0044fff4(2,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = FUN_0044fff4(1,extraout_EDX_00,puVar3,(int)&stack0xfffffffc);
    }
  }
  return uVar1;
}



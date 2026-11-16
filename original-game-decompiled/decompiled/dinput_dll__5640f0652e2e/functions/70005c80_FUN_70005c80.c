
/* ==== FUN_70005c80 @ 70005c80 ==== 
 * signature: undefined __stdcall FUN_70005c80(int * param_1)
 * body: 70005c80-70005cb1
 */

void FUN_70005c80(int *param_1)

{
  HWND pHVar1;
  
  pHVar1 = (HWND)param_1[4];
  if (pHVar1 != (HWND)0x0) {
    param_1[4] = 0;
    FUN_70009f40(pHVar1,0x70005cf0,0);
    Sleep(0);
    FUN_70007660(param_1);
  }
  return;
}



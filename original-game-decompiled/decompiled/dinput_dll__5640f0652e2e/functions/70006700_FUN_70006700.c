
/* ==== FUN_70006700 @ 70006700 ==== 
 * signature: undefined4 __stdcall FUN_70006700(int * param_1, HWND param_2)
 * body: 70006700-70006735
 */

undefined4 FUN_70006700(int *param_1,HWND param_2)

{
  int iVar1;
  
  FUN_70005c80(param_1);
  if (param_2 != (HWND)0x0) {
    iVar1 = FUN_70009e80(param_2,0x70005cf0,0,(int)param_1);
    if (iVar1 != 0) {
      param_1[4] = (int)param_2;
      FUN_70007640((int)param_1);
    }
  }
  return 0;
}



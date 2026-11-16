
/* ==== FUN_70001980 @ 70001980 ==== 
 * signature: undefined __stdcall FUN_70001980(int * param_1, HWND param_2, uint param_3)
 * body: 70001980-700019c5
 */

void FUN_70001980(int *param_1,HWND param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_70007a20(param_1,0x700014f4);
  if (-1 < iVar1) {
    if (param_2 == (HWND)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_70008320(param_2);
    }
    if (-1 < (int)uVar2) {
      uVar2 = FUN_70008450(param_3,0);
      if (-1 < (int)uVar2) {
        FUN_70007e10(FUN_700019d0);
      }
    }
  }
  return;
}



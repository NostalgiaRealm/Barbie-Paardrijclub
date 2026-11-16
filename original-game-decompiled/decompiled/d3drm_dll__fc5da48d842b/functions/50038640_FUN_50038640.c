
/* ==== FUN_50038640 @ 50038640 ==== 
 * signature: HWND __stdcall FUN_50038640(int * param_1, int param_2, int param_3, int param_4, int * param_5)
 * body: 50038640-5003870e
 */

HWND FUN_50038640(int *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  HWND pHVar1;
  uint uVar2;
  int local_8;
  int local_4;
  
  if ((param_3 < 1) || (param_4 < 1)) {
    pHVar1 = (HWND)FUN_500134b0(0x88760316);
  }
  else {
    if (param_1 == (int *)0x0) {
      pHVar1 = (HWND)FUN_500134b0(0x88760316);
      return pHVar1;
    }
    pHVar1 = FUN_50038820(&local_8,param_1,param_2);
    if (pHVar1 == (HWND)0x0) {
      DAT_5004fbc8 = DAT_5004fbc8 + 1;
      FUN_50035e30(local_8,FUN_50038710,0);
      uVar2 = FUN_50013530(&local_4,local_8,&PTR_DAT_5004f838);
      if (uVar2 != 0) {
        FUN_50035f10(local_8);
        pHVar1 = (HWND)FUN_500134b0(0x88760315);
        return pHVar1;
      }
      *(undefined4 *)(local_4 + 0x48) = 1;
      *param_5 = local_8;
      return (HWND)0x0;
    }
  }
  return pHVar1;
}




/* ==== FUN_50001e90 @ 50001e90 ==== 
 * signature: HWND __stdcall FUN_50001e90(undefined4 param_1, int * param_2, int param_3, int param_4, int param_5, undefined4 * param_6)
 * body: 50001e90-50001f13
 */

HWND FUN_50001e90(undefined4 param_1,int *param_2,int param_3,int param_4,int param_5,
                 undefined4 *param_6)

{
  HWND pHVar1;
  undefined4 *puVar2;
  int local_4;
  
  EnterCriticalSection(DAT_50051a70);
  if (param_6 == (undefined4 *)0x0) {
    pHVar1 = (HWND)FUN_500134a0(0x88760316);
  }
  else {
    *param_6 = 0;
    pHVar1 = FUN_50038750(param_2,param_3,param_4,param_5,&local_4);
    if (pHVar1 == (HWND)0x0) {
      puVar2 = FUN_500040e0(local_4,&DAT_5004b150,0,&DAT_5004b2c0);
      *param_6 = puVar2;
    }
  }
  LeaveCriticalSection(DAT_50051a70);
  return pHVar1;
}



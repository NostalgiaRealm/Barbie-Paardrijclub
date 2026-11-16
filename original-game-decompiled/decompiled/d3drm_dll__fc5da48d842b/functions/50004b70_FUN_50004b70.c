
/* ==== FUN_50004b70 @ 50004b70 ==== 
 * signature: HWND __stdcall FUN_50004b70(int param_1, int * param_2, int param_3, int param_4, int param_5)
 * body: 50004b70-50004bd9
 */

HWND FUN_50004b70(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  HWND pHVar1;
  undefined4 *puVar2;
  int local_4;
  
  EnterCriticalSection(DAT_50051a70);
  pHVar1 = FUN_50038750(param_2,param_3,param_4,param_5,&local_4);
  if (-1 < (int)pHVar1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = *(undefined4 **)(param_1 + 8);
    }
    pHVar1 = (HWND)FUN_50004110(puVar2,local_4);
  }
  LeaveCriticalSection(DAT_50051a70);
  return pHVar1;
}



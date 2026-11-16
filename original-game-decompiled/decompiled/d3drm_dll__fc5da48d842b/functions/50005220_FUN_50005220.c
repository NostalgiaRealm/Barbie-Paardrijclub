
/* ==== FUN_50005220 @ 50005220 ==== 
 * signature: uint __stdcall FUN_50005220(int param_1, int param_2, int * param_3, int param_4)
 * body: 50005220-50005284
 */

uint FUN_50005220(int param_1,int param_2,int *param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int local_4;
  
  EnterCriticalSection(DAT_50051a70);
  uVar1 = FUN_5003a320(param_2,param_3,param_4,&local_4);
  if (-1 < (int)uVar1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = *(undefined4 **)(param_1 + 8);
    }
    uVar1 = FUN_50004110(puVar2,local_4);
  }
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}



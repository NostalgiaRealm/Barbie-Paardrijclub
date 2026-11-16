
/* ==== FUN_500051c0 @ 500051c0 ==== 
 * signature: uint __stdcall FUN_500051c0(int param_1, int * param_2, int * param_3)
 * body: 500051c0-5000521f
 */

uint FUN_500051c0(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  EnterCriticalSection(DAT_50051a70);
  uVar1 = FUN_50039b10(param_2,param_3);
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



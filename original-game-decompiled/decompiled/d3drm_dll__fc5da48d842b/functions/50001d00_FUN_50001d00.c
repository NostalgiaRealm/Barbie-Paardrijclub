
/* ==== FUN_50001d00 @ 50001d00 ==== 
 * signature: uint __stdcall FUN_50001d00(undefined4 param_1, int param_2, int * param_3, int param_4, undefined4 * param_5)
 * body: 50001d00-50001d7e
 */

uint FUN_50001d00(undefined4 param_1,int param_2,int *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int local_4;
  
  EnterCriticalSection(DAT_50051a70);
  if (param_5 == (undefined4 *)0x0) {
    uVar1 = FUN_500134a0(0x88760316);
  }
  else {
    *param_5 = 0;
    uVar1 = FUN_5003a3c0(param_2,param_3,param_4,&local_4);
    if (uVar1 == 0) {
      puVar2 = FUN_500040e0(local_4,&DAT_5004b150,0,&DAT_5004b2b0);
      *param_5 = puVar2;
    }
  }
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}



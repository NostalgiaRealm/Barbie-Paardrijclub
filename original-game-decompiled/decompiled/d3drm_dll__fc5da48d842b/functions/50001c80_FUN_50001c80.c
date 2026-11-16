
/* ==== FUN_50001c80 @ 50001c80 ==== 
 * signature: uint __stdcall FUN_50001c80(undefined4 param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 50001c80-50001cf9
 */

uint FUN_50001c80(undefined4 param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int local_4;
  
  EnterCriticalSection(DAT_50051a70);
  if (param_4 == (undefined4 *)0x0) {
    uVar1 = FUN_500134a0(0x88760316);
  }
  else {
    *param_4 = 0;
    uVar1 = FUN_50039b10(param_2,param_3);
    if (uVar1 == 0) {
      puVar2 = FUN_500040e0(local_4,&DAT_5004b150,0,&DAT_5004b2c0);
      *param_4 = puVar2;
    }
  }
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}




/* ==== FUN_500026b0 @ 500026b0 ==== 
 * signature: undefined4 __stdcall FUN_500026b0(undefined4 param_1, undefined4 * param_2)
 * body: 500026b0-50002718
 */

undefined4 FUN_500026b0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *local_8;
  int local_4;
  
  EnterCriticalSection(DAT_50051a70);
  if (param_2 == (undefined4 *)0x0) {
    FUN_500134a0(0x88760316);
  }
  else {
    *param_2 = 0;
    FUN_500369b0(&local_4,(int *)&local_8);
    puVar1 = FUN_50004180(local_4,local_8,&DAT_5004b150);
    *param_2 = puVar1;
  }
  LeaveCriticalSection(DAT_50051a70);
  return 0;
}



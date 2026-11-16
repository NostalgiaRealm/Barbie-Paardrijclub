
/* ==== FUN_10001c50 @ 10001c50 ==== 
 * signature: undefined4 __stdcall FUN_10001c50(void * param_1, undefined4 * param_2)
 * body: 10001c50-10001c7d
 */

undefined4 FUN_10001c50(void *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)param_1 + 0x710c);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  if (*(int *)((int)param_1 + 0x7124) == 0) {
    FUN_100045c0(param_1);
  }
  return 0;
}




/* ==== FUN_00465120 @ 00465120 ==== 
 * signature: undefined __cdecl FUN_00465120(undefined4 * param_1, uint * param_2)
 * body: 00465120-0046514e
 */

void __cdecl FUN_00465120(undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (uint *)param_1[-1];
  puVar2 = param_1;
  if (*param_2 < *puVar1) {
    do {
      param_1 = puVar2 + -1;
      *puVar2 = puVar1;
      puVar1 = (uint *)puVar2[-2];
      puVar2 = param_1;
    } while (*param_2 < *puVar1);
  }
  *param_1 = param_2;
  return;
}



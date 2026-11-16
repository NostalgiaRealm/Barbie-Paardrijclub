
/* ==== FUN_70007990 @ 70007990 ==== 
 * signature: undefined __stdcall FUN_70007990(LONG * param_1)
 * body: 70007990-700079ab
 */

void FUN_70007990(LONG *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)InterlockedExchange(param_1,0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



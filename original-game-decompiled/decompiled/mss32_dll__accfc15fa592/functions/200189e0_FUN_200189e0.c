
/* ==== FUN_200189e0 @ 200189e0 ==== 
 * signature: undefined __fastcall FUN_200189e0(int * param_1)
 * body: 200189e0-200189f1
 */

void __fastcall FUN_200189e0(int *param_1)

{
  LOCK();
  *param_1 = *param_1 + -1;
  UNLOCK();
  return;
}



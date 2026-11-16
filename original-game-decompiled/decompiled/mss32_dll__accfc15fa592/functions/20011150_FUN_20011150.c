
/* ==== FUN_20011150 @ 20011150 ==== 
 * signature: undefined __fastcall FUN_20011150(int * param_1)
 * body: 20011150-20011161
 */

void __fastcall FUN_20011150(int *param_1)

{
  LOCK();
  *param_1 = *param_1 + -1;
  UNLOCK();
  return;
}



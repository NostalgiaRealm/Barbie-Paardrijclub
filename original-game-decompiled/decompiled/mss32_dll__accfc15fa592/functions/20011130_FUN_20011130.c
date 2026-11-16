
/* ==== FUN_20011130 @ 20011130 ==== 
 * signature: undefined __fastcall FUN_20011130(int * param_1)
 * body: 20011130-20011141
 */

void __fastcall FUN_20011130(int *param_1)

{
  LOCK();
  *param_1 = *param_1 + 1;
  UNLOCK();
  return;
}



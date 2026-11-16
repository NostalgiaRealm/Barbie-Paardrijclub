
/* ==== FUN_beb0b554 @ beb0b554 ==== 
 * signature: undefined1[10] __stdcall FUN_beb0b554(double param_1)
 * body: beb0b554-beb0b56f
 */

undefined1  [10] FUN_beb0b554(double param_1)

{
  float10 fVar1;
  float10 fVar2;
  undefined1 auVar3 [10];
  
  fVar1 = ROUND((float10)param_1);
  fVar2 = (float10)f2xm1((float10)param_1 - fVar1);
  auVar3 = (undefined1  [10])fscale((float10)1 + fVar2,fVar1);
  return auVar3;
}




/* ==== FUN_beb07680 @ beb07680 ==== 
 * signature: undefined4 __cdecl FUN_beb07680(float * param_1)
 * body: beb07680-beb076dd
 */

undefined4 __cdecl FUN_beb07680(float *param_1)

{
  float fVar1;
  float10 fVar2;
  
  if (param_1 == (float *)0x0) {
    return 0;
  }
  fVar2 = FUN_beb07650(param_1);
  if (fVar2 == (float10)0.0) {
    return 0;
  }
  fVar1 = 1.0 / (float)fVar2;
  *param_1 = *param_1 * fVar1;
  param_1[1] = param_1[1] * fVar1;
  param_1[2] = fVar1 * param_1[2];
  return 1;
}



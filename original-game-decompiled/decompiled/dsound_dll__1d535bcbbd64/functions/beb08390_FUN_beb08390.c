
/* ==== FUN_beb08390 @ beb08390 ==== 
 * signature: undefined4 __cdecl FUN_beb08390(float * param_1, float * param_2, float * param_3, float * param_4, float * param_5)
 * body: beb08390-beb08424
 */

undefined4 __cdecl
FUN_beb08390(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float local_18 [3];
  float local_c [3];
  
  if (param_1 == (float *)0x0) {
    return 0;
  }
  FUN_beb077f0(local_18,param_2,param_4);
  FUN_beb077f0(local_c,param_3,param_5);
  iVar1 = FUN_beb075d0((uint *)local_18);
  if (iVar1 != 0) {
    *param_1 = 0.0;
    return 1;
  }
  fVar2 = FUN_beb076e0(local_18,local_c);
  fVar3 = FUN_beb07650(local_18);
  *param_1 = (float)((float10)(float)fVar2 / fVar3);
  return 1;
}



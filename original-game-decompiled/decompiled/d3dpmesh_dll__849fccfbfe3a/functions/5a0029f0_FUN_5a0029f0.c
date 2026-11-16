
/* ==== FUN_5a0029f0 @ 5a0029f0 ==== 
 * signature: float * __cdecl FUN_5a0029f0(float * param_1, float param_2, float param_3, float param_4)
 * body: 5a0029f0-5a002a81
 */

float * __cdecl FUN_5a0029f0(float *param_1,float param_2,float param_3,float param_4)

{
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  
  *param_1 = (param_4 - in_stack_00000050) * (param_3 - in_stack_0000002c) -
             (param_4 - in_stack_00000030) * (param_3 - in_stack_0000004c);
  param_1[1] = (param_4 - in_stack_00000030) * (param_2 - in_stack_00000048) -
               (param_4 - in_stack_00000050) * (param_2 - in_stack_00000028);
  param_1[2] = (param_2 - in_stack_00000028) * (param_3 - in_stack_0000004c) -
               (param_3 - in_stack_0000002c) * (param_2 - in_stack_00000048);
  return param_1;
}



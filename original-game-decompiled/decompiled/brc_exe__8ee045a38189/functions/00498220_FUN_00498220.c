
/* ==== FUN_00498220 @ 00498220 ==== 
 * signature: undefined __thiscall FUN_00498220(void * this, undefined4 param_1, int * param_2, int * param_3)
 * body: 00498220-00498267
 */

void __thiscall FUN_00498220(void *this,undefined4 param_1,int *param_2,int *param_3)

{
  if ((param_2[2] - *param_2 == param_3[2] - *param_3) &&
     (param_2[3] - param_2[1] == param_3[3] - param_3[1])) {
    (**(code **)(*(int *)this + 0x20))(param_1,param_2,*param_3,param_3[1],0);
  }
  return;
}



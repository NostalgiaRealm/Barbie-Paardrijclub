
/* ==== FUN_00471750 @ 00471750 ==== 
 * signature: undefined __thiscall FUN_00471750(void * this, int * param_1, int * param_2, int * param_3)
 * body: 00471750-004717b1
 */

void __thiscall FUN_00471750(void *this,int *param_1,int *param_2,int *param_3)

{
  if (((*(short *)((int)this + 0x40) == 0) && (param_2[2] - *param_2 == param_3[2] - *param_3)) &&
     (param_2[3] - param_2[1] == param_3[3] - param_3[1])) {
    (**(code **)(*(int *)this + 0x20))(param_1,param_2,*param_3,param_3[1],0);
    return;
  }
  FUN_00494170(this,param_1,param_2,param_3);
  return;
}



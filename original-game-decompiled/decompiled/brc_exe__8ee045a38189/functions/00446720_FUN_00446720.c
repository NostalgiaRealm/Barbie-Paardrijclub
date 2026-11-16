
/* ==== FUN_00446720 @ 00446720 ==== 
 * signature: undefined __thiscall FUN_00446720(void * this, int param_1, int * param_2)
 * body: 00446720-00446782
 */

void __thiscall FUN_00446720(void *this,int param_1,int *param_2)

{
  if (*(short *)((int)this + 0x84) == 0) {
    if (param_1 == -600) {
      if (*param_2 != 1) {
        (**(code **)(*(int *)((int)this + -0x18) + 0x54))(param_2);
        FUN_0045d930(this,-600,param_2);
        return;
      }
    }
    else if ((param_1 == -0x259) && (*param_2 != 1)) {
      (**(code **)(*(int *)((int)this + -0x18) + 0x58))(param_2);
    }
  }
  FUN_0045d930(this,param_1,param_2);
  return;
}



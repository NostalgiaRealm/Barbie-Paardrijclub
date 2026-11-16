
/* ==== FUN_00452ec0 @ 00452ec0 ==== 
 * signature: undefined __thiscall FUN_00452ec0(void * this, int * param_1)
 * body: 00452ec0-00452efd
 */

void __thiscall FUN_00452ec0(void *this,int *param_1)

{
  FUN_00468460(this,param_1);
  if (((((*(byte *)((int)param_1 + 0x1e) & 1) == 0) && (*param_1 != 0)) &&
      (*(int *)((int)this + 0x11c) != 0)) && ((void *)param_1[2] == this)) {
    (**(code **)(*(int *)((int)this + 0xf4) + 4))(*(int *)((int)this + 0x11c),param_1);
  }
  return;
}



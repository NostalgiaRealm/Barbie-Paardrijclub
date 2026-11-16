
/* ==== FUN_004056e0 @ 004056e0 ==== 
 * signature: undefined __thiscall FUN_004056e0(void * this, int param_1, int param_2)
 * body: 004056e0-00405748
 */

void __thiscall FUN_004056e0(void *this,int param_1,int param_2)

{
  if (((*(byte *)((int)this + 0x7c) & 1) != 0) &&
     ((((param_1 < 0 || (*(int *)((int)this + 0x9c) - *(int *)((int)this + 0x18) < param_1)) ||
       (param_2 < 0)) || (*(int *)((int)this + 0xa0) - *(int *)((int)this + 0x1c) < param_2)))) {
    (**(code **)(*(int *)this + 8))(param_1,param_2);
    return;
  }
  *(int *)((int)this + 0x2c) = param_2;
  *(int *)((int)this + 0x28) = param_1;
  SetWindowPos(*(HWND *)((int)this + 0x58),(HWND)0x0,param_1,param_2,*(int *)((int)this + 0x18),
               *(int *)((int)this + 0x1c),0x518);
  return;
}



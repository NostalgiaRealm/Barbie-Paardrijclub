
/* ==== FUN_0040f100 @ 0040f100 ==== 
 * signature: undefined __thiscall FUN_0040f100(void * this, int param_1)
 * body: 0040f100-0040f15c
 */

void __thiscall FUN_0040f100(void *this,int param_1)

{
  if ((*(int *)(*(int *)((int)this + 0xac) + 0x5c) == 0) &&
     (*(int *)(*(int *)((int)this + 0xac) + 0x48) == 0)) {
    if (param_1 == -0x259) {
      if (*(int *)((int)this + 0xc0) == 0) {
        return;
      }
    }
    else {
      if (param_1 != -600) {
        return;
      }
      (**(code **)(*(int *)((int)this + 0x10) + 4))();
      if (*(short *)((int)this + 0x26) != 0) {
        FUN_0040f060(this);
        return;
      }
    }
    FUN_0040f080(this);
  }
  return;
}



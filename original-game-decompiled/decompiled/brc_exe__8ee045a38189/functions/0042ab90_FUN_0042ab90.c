
/* ==== FUN_0042ab90 @ 0042ab90 ==== 
 * signature: undefined __thiscall FUN_0042ab90(void * this, int param_1)
 * body: 0042ab90-0042abc2
 */

void __thiscall FUN_0042ab90(void *this,int param_1)

{
  if ((*(int *)(param_1 + 8) == 0) || (*(int *)(param_1 + 8) != 1)) {
    FUN_0041c260(this,param_1);
  }
  else if (1 < *(int *)(*(int *)((int)this + 0x1b8) + 0x3b4)) {
    (**(code **)(*(int *)this + 0xd0))(1);
    return;
  }
  return;
}



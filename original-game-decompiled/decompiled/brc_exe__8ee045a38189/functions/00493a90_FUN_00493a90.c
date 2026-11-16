
/* ==== FUN_00493a90 @ 00493a90 ==== 
 * signature: undefined __thiscall FUN_00493a90(void * this, short param_1, short param_2)
 * body: 00493a90-00493af0
 */

void __thiscall FUN_00493a90(void *this,short param_1,short param_2)

{
  *(short *)((int)this + 0x2c) = param_1;
  *(short *)((int)this + 0x2e) = param_2;
  if ((int)param_1 < *(int *)((int)this + 0x1c)) {
    *(undefined2 *)((int)this + 0x2c) = *(undefined2 *)((int)this + 0x1c);
  }
  if ((int)param_2 < *(int *)((int)this + 0x20)) {
    *(undefined2 *)((int)this + 0x2e) = *(undefined2 *)((int)this + 0x20);
  }
  if (*(int *)((int)this + 0x24) <= (int)*(short *)((int)this + 0x2c)) {
    *(short *)((int)this + 0x2c) = *(short *)((int)this + 0x24) + -1;
  }
  if (*(int *)((int)this + 0x28) <= (int)*(short *)((int)this + 0x2e)) {
    *(short *)((int)this + 0x2e) = *(short *)((int)this + 0x28) + -1;
  }
  return;
}



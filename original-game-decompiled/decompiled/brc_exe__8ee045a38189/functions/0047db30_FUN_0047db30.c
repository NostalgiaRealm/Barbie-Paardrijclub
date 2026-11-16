
/* ==== FUN_0047db30 @ 0047db30 ==== 
 * signature: undefined __thiscall FUN_0047db30(void * this, short param_1)
 * body: 0047db30-0047db54
 */

void __thiscall FUN_0047db30(void *this,short param_1)

{
  if (param_1 != 0) {
    *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
    return;
  }
  if (*(int *)((int)this + 0x1c) == 1) {
    *(undefined2 *)((int)this + 0x26) = 0;
  }
  *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + -1;
  return;
}



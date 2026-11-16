
/* ==== FUN_00435800 @ 00435800 ==== 
 * signature: undefined __thiscall FUN_00435800(void * this, int param_1)
 * body: 00435800-004358e7
 */

void __thiscall FUN_00435800(void *this,int param_1)

{
  if ((*(short *)((int)this + 0x330) != 0) && (*(int *)(param_1 + 8) != 0)) {
    switch(*(int *)(param_1 + 8)) {
    case 3:
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x268) == 1) {
        FUN_00437660((int)this);
      }
      break;
    case 6:
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x268) == 1) {
        *(undefined2 *)((int)this + 0x3f8) = 0;
        FUN_00446840(param_1);
        return;
      }
      break;
    case 7:
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x268) == 1) {
        *(undefined2 *)((int)this + 0x3fa) = 0;
        FUN_00446840(param_1);
        return;
      }
      break;
    case 8:
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x268) == 1) {
        *(undefined2 *)((int)this + 0x3f6) = 0;
        FUN_00446840(param_1);
        return;
      }
      break;
    case 9:
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x268) == 1) {
        *(undefined2 *)((int)this + 0x3f4) = 0;
        FUN_00446840(param_1);
        return;
      }
    }
  }
  FUN_00446840(param_1);
  return;
}



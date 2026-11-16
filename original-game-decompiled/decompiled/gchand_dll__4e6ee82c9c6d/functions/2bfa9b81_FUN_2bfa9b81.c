
/* ==== FUN_2bfa9b81 @ 2bfa9b81 ==== 
 * signature: undefined __thiscall FUN_2bfa9b81(void * this, int param_1)
 * body: 2bfa9b81-2bfa9bd3
 */

void __thiscall FUN_2bfa9b81(void *this,int param_1)

{
  (**(code **)(*(int *)this + 4))(param_1 != 0);
  if ((*(int *)((int)this + 0xc) != 0) && (*(int *)((int)this + 0x10) == 0)) {
    if (DAT_2bfb3764 == (HBITMAP)0x0) {
      FUN_2bfabcec();
    }
    if (DAT_2bfb3764 != (HBITMAP)0x0) {
      SetMenuItemBitmaps(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400,
                         (HBITMAP)0x0,DAT_2bfb3764);
    }
  }
  return;
}



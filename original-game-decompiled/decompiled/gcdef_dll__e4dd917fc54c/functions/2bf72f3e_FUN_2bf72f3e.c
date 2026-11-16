
/* ==== FUN_2bf72f3e @ 2bf72f3e ==== 
 * signature: undefined __thiscall FUN_2bf72f3e(void * this, int param_1)
 * body: 2bf72f3e-2bf72f90
 */

void __thiscall FUN_2bf72f3e(void *this,int param_1)

{
  (**(code **)(*(int *)this + 4))(param_1 != 0);
  if ((*(int *)((int)this + 0xc) != 0) && (*(int *)((int)this + 0x10) == 0)) {
    if (DAT_2bf7d85c == (HBITMAP)0x0) {
      FUN_2bf7438f();
    }
    if (DAT_2bf7d85c != (HBITMAP)0x0) {
      SetMenuItemBitmaps(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400,
                         (HBITMAP)0x0,DAT_2bf7d85c);
    }
  }
  return;
}



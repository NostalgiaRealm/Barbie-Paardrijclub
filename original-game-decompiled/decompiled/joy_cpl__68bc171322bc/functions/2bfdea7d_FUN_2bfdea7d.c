
/* ==== FUN_2bfdea7d @ 2bfdea7d ==== 
 * signature: undefined __thiscall FUN_2bfdea7d(void * this, int param_1)
 * body: 2bfdea7d-2bfdeacf
 */

void __thiscall FUN_2bfdea7d(void *this,int param_1)

{
  (**(code **)(*(int *)this + 4))(param_1 != 0);
  if ((*(int *)((int)this + 0xc) != 0) && (*(int *)((int)this + 0x10) == 0)) {
    if (DAT_2bfe9ddc == (HBITMAP)0x0) {
      FUN_2bfe010c();
    }
    if (DAT_2bfe9ddc != (HBITMAP)0x0) {
      SetMenuItemBitmaps(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400,
                         (HBITMAP)0x0,DAT_2bfe9ddc);
    }
  }
  return;
}



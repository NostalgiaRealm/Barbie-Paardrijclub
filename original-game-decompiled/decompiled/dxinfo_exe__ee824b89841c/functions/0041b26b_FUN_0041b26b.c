
/* ==== FUN_0041b26b @ 0041b26b ==== 
 * signature: undefined __thiscall FUN_0041b26b(void * this, int param_1)
 * body: 0041b26b-0041b2bd
 */

void __thiscall FUN_0041b26b(void *this,int param_1)

{
  (**(code **)(*(int *)this + 4))(param_1 != 0);
  if ((*(int *)((int)this + 0xc) != 0) && (*(int *)((int)this + 0x10) == 0)) {
    if (DAT_004400f8 == (HBITMAP)0x0) {
      FUN_0042bdc6();
    }
    if (DAT_004400f8 != (HBITMAP)0x0) {
      SetMenuItemBitmaps(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400,
                         (HBITMAP)0x0,DAT_004400f8);
    }
  }
  return;
}



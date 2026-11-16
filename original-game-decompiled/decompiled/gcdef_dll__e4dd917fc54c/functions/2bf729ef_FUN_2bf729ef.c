
/* ==== FUN_2bf729ef @ 2bf729ef ==== 
 * signature: undefined __thiscall FUN_2bf729ef(void * this, BOOL param_1)
 * body: 2bf729ef-2bf72a11
 */

void __thiscall FUN_2bf729ef(void *this,BOOL param_1)

{
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    EnableWindow(*(HWND *)((int)this + 0x1c),param_1);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0xac))();
  }
  return;
}



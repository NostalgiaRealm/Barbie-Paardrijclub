
/* ==== FUN_2bfde52e @ 2bfde52e ==== 
 * signature: undefined __thiscall FUN_2bfde52e(void * this, BOOL param_1)
 * body: 2bfde52e-2bfde550
 */

void __thiscall FUN_2bfde52e(void *this,BOOL param_1)

{
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    EnableWindow(*(HWND *)((int)this + 0x1c),param_1);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0xac))();
  }
  return;
}



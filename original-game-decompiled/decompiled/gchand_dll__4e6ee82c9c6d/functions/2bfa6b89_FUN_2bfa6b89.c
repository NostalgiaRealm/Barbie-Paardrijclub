
/* ==== FUN_2bfa6b89 @ 2bfa6b89 ==== 
 * signature: undefined __thiscall FUN_2bfa6b89(void * this, BOOL param_1)
 * body: 2bfa6b89-2bfa6bab
 */

void __thiscall FUN_2bfa6b89(void *this,BOOL param_1)

{
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    EnableWindow(*(HWND *)((int)this + 0x1c),param_1);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0xac))();
  }
  return;
}



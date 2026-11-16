
/* ==== FUN_2bfdbb4c @ 2bfdbb4c ==== 
 * signature: undefined __thiscall FUN_2bfdbb4c(void * this, INT_PTR param_1)
 * body: 2bfdbb4c-2bfdbb6e
 */

void __thiscall FUN_2bfdbb4c(void *this,INT_PTR param_1)

{
  if ((*(byte *)((int)this + 0x24) & 0x18) != 0) {
    (**(code **)(*(int *)this + 0x78))(param_1);
  }
  EndDialog(*(HWND *)((int)this + 0x1c),param_1);
  return;
}



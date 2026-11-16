
/* ==== FUN_2bf7000d @ 2bf7000d ==== 
 * signature: undefined __thiscall FUN_2bf7000d(void * this, INT_PTR param_1)
 * body: 2bf7000d-2bf7002f
 */

void __thiscall FUN_2bf7000d(void *this,INT_PTR param_1)

{
  if ((*(byte *)((int)this + 0x24) & 0x18) != 0) {
    (**(code **)(*(int *)this + 0x78))(param_1);
  }
  EndDialog(*(HWND *)((int)this + 0x1c),param_1);
  return;
}




/* ==== FUN_004570b0 @ 004570b0 ==== 
 * signature: undefined __thiscall FUN_004570b0(void * this, undefined2 * param_1, undefined2 * param_2)
 * body: 004570b0-004570ee
 */

void __thiscall FUN_004570b0(void *this,undefined2 *param_1,undefined2 *param_2)

{
  tagPOINT local_8;
  
  GetCursorPos(&local_8);
  ScreenToClient(*(HWND *)((int)this + 0xc),&local_8);
  *param_1 = (undefined2)local_8.x;
  *param_2 = (undefined2)local_8.y;
  return;
}



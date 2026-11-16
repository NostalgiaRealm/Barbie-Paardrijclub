
/* ==== FUN_0042929c @ 0042929c ==== 
 * signature: undefined4 __thiscall FUN_0042929c(void * this, HWND param_1, LPARAM param_2)
 * body: 0042929c-004292b6
 */

undefined4 __thiscall FUN_0042929c(void *this,HWND param_1,LPARAM param_2)

{
  PostMessageA(param_1,0x3e1,*(WPARAM *)((int)this + 0x1c),param_2);
  return 0;
}



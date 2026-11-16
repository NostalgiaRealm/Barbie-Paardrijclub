
/* ==== FUN_0041a00d @ 0041a00d ==== 
 * signature: long __thiscall FUN_0041a00d(void * this, undefined4 param_1, int param_2)
 * body: 0041a00d-0041a03b
 */

long __thiscall FUN_0041a00d(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  long local_4;
  
  iVar1 = CWnd::ReflectLastMsg(*(HWND__ **)(param_2 + 4),&local_4);
  if (iVar1 == 0) {
    local_4 = CWnd::Default(this);
  }
  return local_4;
}



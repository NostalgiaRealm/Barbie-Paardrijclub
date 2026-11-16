
/* ==== FUN_00418559 @ 00418559 ==== 
 * signature: undefined __thiscall FUN_00418559(void * this, undefined4 param_1, int param_2)
 * body: 00418559-00418578
 */

void __thiscall FUN_00418559(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = CWnd::ReflectLastMsg(*(HWND__ **)(param_2 + 0xc),(long *)0x0);
  if (iVar1 == 0) {
    CWnd::Default(this);
  }
  return;
}



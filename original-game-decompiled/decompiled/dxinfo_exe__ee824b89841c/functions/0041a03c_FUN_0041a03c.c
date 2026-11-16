
/* ==== FUN_0041a03c @ 0041a03c ==== 
 * signature: undefined __thiscall FUN_0041a03c(void * this, undefined4 param_1, undefined4 param_2, CWnd * param_3)
 * body: 0041a03c-0041a05c
 */

void __thiscall FUN_0041a03c(void *this,undefined4 param_1,undefined4 param_2,CWnd *param_3)

{
  int iVar1;
  
  if ((param_3 != (CWnd *)0x0) &&
     (iVar1 = CWnd::SendChildNotifyLastMsg(param_3,(long *)0x0), iVar1 != 0)) {
    return;
  }
  CWnd::Default(this);
  return;
}



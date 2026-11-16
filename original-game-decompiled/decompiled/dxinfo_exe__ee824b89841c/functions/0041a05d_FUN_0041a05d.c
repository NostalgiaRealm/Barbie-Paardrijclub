
/* ==== FUN_0041a05d @ 0041a05d ==== 
 * signature: undefined __thiscall FUN_0041a05d(void * this, undefined4 param_1, undefined4 param_2, CWnd * param_3)
 * body: 0041a05d-0041a07d
 */

void __thiscall FUN_0041a05d(void *this,undefined4 param_1,undefined4 param_2,CWnd *param_3)

{
  int iVar1;
  
  if ((param_3 != (CWnd *)0x0) &&
     (iVar1 = CWnd::SendChildNotifyLastMsg(param_3,(long *)0x0), iVar1 != 0)) {
    return;
  }
  CWnd::Default(this);
  return;
}



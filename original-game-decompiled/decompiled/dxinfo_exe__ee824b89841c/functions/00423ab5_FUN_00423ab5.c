
/* ==== FUN_00423ab5 @ 00423ab5 ==== 
 * signature: undefined __thiscall FUN_00423ab5(void * this, undefined4 param_1)
 * body: 00423ab5-00423acb
 */

void __thiscall FUN_00423ab5(void *this,undefined4 param_1)

{
  long lVar1;
  
  lVar1 = CWnd::Default(this);
  if (lVar1 != 0) {
    *(undefined4 *)((int)this + 0x78) = param_1;
  }
  return;
}



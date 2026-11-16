
/* ==== FUN_0042b8b8 @ 0042b8b8 ==== 
 * signature: long __thiscall FUN_0042b8b8(void * this, long param_1, LPSTR param_2)
 * body: 0042b8b8-0042b8f6
 */

long __thiscall FUN_0042b8b8(void *this,long param_1,LPSTR param_2)

{
  int iVar1;
  
  if (DAT_0044010c == 0) {
    lstrcpynA(param_2,*(LPCSTR *)((int)this + 200),param_1);
    iVar1 = *(int *)(*(int *)((int)this + 200) + -8);
    if (iVar1 < param_1) {
      param_1 = iVar1;
    }
  }
  else {
    param_1 = CWnd::Default(this);
  }
  return param_1;
}



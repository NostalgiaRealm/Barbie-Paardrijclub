
/* ==== FUN_004218b1 @ 004218b1 ==== 
 * signature: undefined __thiscall FUN_004218b1(void * this, LPRECT param_1, int param_2)
 * body: 004218b1-0042191b
 */

void __thiscall FUN_004218b1(void *this,LPRECT param_1,int param_2)

{
  ulong uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    CWnd::CalcWindowRect(this,param_1,0);
  }
  else {
    uVar1 = CWnd::GetExStyle(this);
    AdjustWindowRectEx(param_1,0,0,uVar1);
    uVar1 = CWnd::GetExStyle(this);
    if ((uVar1 & 0x200000) != 0) {
      iVar2 = DAT_004400a8;
      if ((uVar1 & 0x800000) != 0) {
        iVar2 = DAT_004400a8 + -1;
      }
      param_1->right = param_1->right + iVar2;
    }
    if ((uVar1 & 0x100000) != 0) {
      iVar2 = DAT_004400ac;
      if ((uVar1 & 0x800000) != 0) {
        iVar2 = DAT_004400ac + -1;
      }
      param_1->bottom = param_1->bottom + iVar2;
    }
  }
  return;
}



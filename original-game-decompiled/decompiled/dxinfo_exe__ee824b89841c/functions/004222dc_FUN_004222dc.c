
/* ==== FUN_004222dc @ 004222dc ==== 
 * signature: undefined4 __thiscall FUN_004222dc(void * this, int * param_1, CSize * param_2)
 * body: 004222dc-00422352
 */

undefined4 __thiscall FUN_004222dc(void *this,int *param_1,CSize *param_2)

{
  undefined4 uVar1;
  tagRECT local_18;
  uint local_8;
  
  GetClientRect(*(HWND *)((int)this + 0x1c),&local_18);
  *param_1 = local_18.right;
  param_1[1] = local_18.bottom;
  local_8 = CWnd::GetExStyle(this);
  CScrollView::GetScrollBarSizes(this,param_2);
  if ((*(int *)param_2 != 0) && ((local_8 & 0x200000) != 0)) {
    *param_1 = *param_1 + *(int *)param_2;
  }
  if ((*(int *)(param_2 + 4) != 0) && ((local_8 & 0x100000) != 0)) {
    param_1[1] = param_1[1] + *(int *)(param_2 + 4);
  }
  if ((*param_1 <= *(int *)param_2) || (uVar1 = 1, param_1[1] <= *(int *)(param_2 + 4))) {
    uVar1 = 0;
  }
  return uVar1;
}



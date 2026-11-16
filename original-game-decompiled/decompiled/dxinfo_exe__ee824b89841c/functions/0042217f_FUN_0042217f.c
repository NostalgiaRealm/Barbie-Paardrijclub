
/* ==== FUN_0042217f @ 0042217f ==== 
 * signature: int * __thiscall FUN_0042217f(void * this, int * param_1)
 * body: 0042217f-00422201
 */

int * __thiscall FUN_0042217f(void *this,int *param_1)

{
  int iVar1;
  tagRECT local_1c;
  int local_c;
  int local_8;
  
  iVar1 = CWnd::GetScrollPos(this,1);
  local_c = CWnd::GetScrollPos(this,0);
  local_8 = iVar1;
  if (*(int *)((int)this + 100) != 0) {
    GetClientRect(*(HWND *)((int)this + 0x1c),&local_1c);
    if (*(int *)((int)this + 0x4c) < local_1c.right - local_1c.left) {
      local_c = ((*(int *)((int)this + 0x4c) - local_1c.right) + local_1c.left) / 2;
    }
    if (*(int *)((int)this + 0x50) < local_1c.bottom - local_1c.top) {
      local_8 = ((*(int *)((int)this + 0x50) - local_1c.bottom) + local_1c.top) / 2;
    }
  }
  *param_1 = local_c;
  param_1[1] = local_8;
  return param_1;
}



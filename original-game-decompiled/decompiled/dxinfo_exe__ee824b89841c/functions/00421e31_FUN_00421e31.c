
/* ==== FUN_00421e31 @ 00421e31 ==== 
 * signature: undefined __thiscall FUN_00421e31(void * this, CDC * param_1, CPrintInfo * param_2)
 * body: 00421e31-00421f28
 */

void __thiscall FUN_00421e31(void *this,CDC *param_1,CPrintInfo *param_2)

{
  int iVar1;
  int *piVar2;
  int local_24 [2];
  tagRECT local_1c;
  int local_c;
  int local_8;
  
  if (*(int *)((int)this + 0x40) == -1) {
    iVar1 = *(int *)param_1;
    (**(code **)(iVar1 + 0x3c))(8);
    local_c = *(int *)((int)this + 0x44);
    (**(code **)(iVar1 + 0x50))(&local_c,local_c,*(undefined4 *)((int)this + 0x48));
    local_c = *(int *)((int)this + 0x4c);
    (**(code **)(iVar1 + 0x48))(&local_c,local_c,*(undefined4 *)((int)this + 0x50));
  }
  else {
    (**(code **)(*(int *)param_1 + 0x3c))(*(int *)((int)this + 0x40));
  }
  local_c = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    piVar2 = FUN_0042217f(this,local_24);
    local_1c.right = -*piVar2;
    local_8 = -piVar2[1];
    local_c = local_1c.right;
    if (*(int *)((int)this + 100) != 0) {
      GetClientRect(*(HWND *)((int)this + 0x1c),&local_1c);
      if (*(int *)((int)this + 0x4c) < local_1c.right - local_1c.left) {
        local_c = ((local_1c.right - *(int *)((int)this + 0x4c)) - local_1c.left) / 2;
      }
      if (*(int *)((int)this + 0x50) < local_1c.bottom - local_1c.top) {
        local_8 = ((local_1c.bottom - *(int *)((int)this + 0x50)) - local_1c.top) / 2;
      }
    }
  }
  (**(code **)(*(int *)param_1 + 0x40))(&local_c,local_c,local_8);
  CView::OnPrepareDC(this,param_1,param_2);
  return;
}



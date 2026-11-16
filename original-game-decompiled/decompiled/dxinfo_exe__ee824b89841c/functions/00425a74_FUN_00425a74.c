
/* ==== FUN_00425a74 @ 00425a74 ==== 
 * signature: undefined __thiscall FUN_00425a74(void * this, CDC * param_1)
 * body: 00425a74-00425a9e
 */

void __thiscall FUN_00425a74(void *this,CDC *param_1)

{
  tagRECT local_10;
  
  GetClientRect(*(HWND *)((int)this + 0x1c),&local_10);
  CControlBar::DrawBorders(this,param_1,(CRect *)&local_10);
  return;
}



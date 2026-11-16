
/* ==== FUN_00427dc6 @ 00427dc6 ==== 
 * signature: undefined __thiscall FUN_00427dc6(void * this, int param_1)
 * body: 00427dc6-00427e0f
 */

void __thiscall FUN_00427dc6(void *this,int param_1)

{
  char local_104 [260];
  
  if (*(int *)((int)this + 0xb0) == 0) {
    CFrameWnd::RecalcLayout(this,param_1);
    CWnd::GetWindowTextA((CWnd *)((int)this + 0xcc),local_104,0x104);
    AfxSetWindowText(*(HWND__ **)((int)this + 0x1c),local_104);
  }
  return;
}



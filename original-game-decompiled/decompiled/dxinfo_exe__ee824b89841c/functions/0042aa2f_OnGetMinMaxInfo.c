
/* ==== CMiniFrameWnd::OnGetMinMaxInfo @ 0042aa2f ==== 
 * signature: void __thiscall OnGetMinMaxInfo(CMiniFrameWnd * this, tagMINMAXINFO * param_1)
 * body: 0042aa2f-0042aa78
 * note: Library Function - Single Match  public: void __thiscall CMiniFrameWnd::OnGetMinMaxInfo(struct tagMINMAXINFO *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CMiniFrameWnd::OnGetMinMaxInfo(struct tagMINMAXINFO *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CMiniFrameWnd::OnGetMinMaxInfo(CMiniFrameWnd *this,tagMINMAXINFO *param_1)

{
  tagRECT local_24;
  tagRECT local_14;
  
  CWnd::Default((CWnd *)this);
  GetWindowRect(*(HWND *)(this + 0x1c),&local_14);
  GetClientRect(*(HWND *)(this + 0x1c),&local_24);
  *(LONG *)(param_1 + 0x18) = (local_14.right - local_24.right) - local_14.left;
  *(LONG *)(param_1 + 0x1c) = (local_14.bottom - local_24.bottom) - local_14.top;
  return;
}



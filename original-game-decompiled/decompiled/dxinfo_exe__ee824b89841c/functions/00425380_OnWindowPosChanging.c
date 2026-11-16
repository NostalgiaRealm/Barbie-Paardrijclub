
/* ==== CControlBar::OnWindowPosChanging @ 00425380 ==== 
 * signature: void __thiscall OnWindowPosChanging(CControlBar * this, tagWINDOWPOS * param_1)
 * body: 00425380-0042547e
 * note: Library Function - Single Match  public: void __thiscall CControlBar::OnWindowPosChanging(struct tagWINDOWPOS *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CControlBar::OnWindowPosChanging(struct tagWINDOWPOS *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CControlBar::OnWindowPosChanging(CControlBar *this,tagWINDOWPOS *param_1)

{
  int xRight;
  int yBottom;
  tagRECT local_1c;
  int local_c;
  int local_8;
  
  CWnd::Default((CWnd *)this);
  if (((byte)param_1[0x18] & 1) == 0) {
    GetWindowRect(*(HWND *)(this + 0x1c),&local_1c);
    xRight = *(int *)(param_1 + 0x10);
    local_c = local_1c.right - local_1c.left;
    yBottom = *(int *)(param_1 + 0x14);
    local_8 = local_1c.bottom - local_1c.top;
    if ((xRight != local_c) && (((byte)this[0x65] & 4) != 0)) {
      SetRect(&local_1c,xRight - DAT_004400b8,0,xRight,yBottom);
      InvalidateRect(*(HWND *)(this + 0x1c),&local_1c,1);
      SetRect(&local_1c,local_c - DAT_004400b8,0,local_c,yBottom);
      InvalidateRect(*(HWND *)(this + 0x1c),&local_1c,1);
    }
    if ((yBottom != local_8) && (((byte)this[0x65] & 8) != 0)) {
      SetRect(&local_1c,0,yBottom - DAT_004400bc,xRight,yBottom);
      InvalidateRect(*(HWND *)(this + 0x1c),&local_1c,1);
      SetRect(&local_1c,0,local_8 - DAT_004400bc,xRight,local_8);
      InvalidateRect(*(HWND *)(this + 0x1c),&local_1c,1);
    }
  }
  return;
}



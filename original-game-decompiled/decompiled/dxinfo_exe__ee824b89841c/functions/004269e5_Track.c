
/* ==== CDockContext::Track @ 004269e5 ==== 
 * signature: int __thiscall Track(CDockContext * this)
 * body: 004269e5-00426b2d
 * note: Library Function - Single Match  public: int __thiscall CDockContext::Track(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CDockContext::Track(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall CDockContext::Track(CDockContext *this)

{
  tagPOINT tVar1;
  tagPOINT tVar2;
  HWND pHVar3;
  CWnd *pCVar4;
  BOOL BVar5;
  tagMSG local_28;
  undefined1 *local_c;
  undefined1 *local_8;
  
  pHVar3 = GetCapture();
  if (pHVar3 == (HWND)0x0) {
    pHVar3 = SetCapture(*(HWND *)(*(int *)(this + 0x68) + 0x1c));
    CWnd::FromHandle(pHVar3);
    pHVar3 = GetCapture();
    pCVar4 = CWnd::FromHandle(pHVar3);
    if (pCVar4 == *(CWnd **)(this + 0x68)) {
      do {
        BVar5 = GetMessageA(&local_28,(HWND)0x0,0,0);
        if (BVar5 == 0) {
          AfxPostQuitMessage(local_28.wParam);
          break;
        }
        if (local_28.message == 0x100) {
          if (*(int *)(this + 0x88) != 0) {
            OnKey(this,local_28.wParam,1);
          }
          if (local_28.wParam == 0x1b) break;
        }
        else if (local_28.message == 0x101) {
          if (*(int *)(this + 0x88) != 0) {
            OnKey(this,local_28.wParam,0);
          }
        }
        else if (local_28.message == 0x200) {
          if (*(int *)(this + 0x88) == 0) {
            local_8 = &stack0xffffffc4;
            tVar2.y = local_28.pt.y;
            tVar2.x = local_28.pt.x;
            CPoint::CPoint((CPoint *)&stack0xffffffc4,tVar2);
            Stretch(this);
          }
          else {
            local_c = &stack0xffffffc4;
            tVar1.y = local_28.pt.y;
            tVar1.x = local_28.pt.x;
            CPoint::CPoint((CPoint *)&stack0xffffffc4,tVar1);
            Move(this);
          }
        }
        else {
          if (local_28.message == 0x202) {
            if (*(int *)(this + 0x88) == 0) {
              EndResize(this);
            }
            else {
              EndDrag(this);
            }
            return 1;
          }
          if (local_28.message == 0x204) break;
          DispatchMessageA(&local_28);
        }
        pHVar3 = GetCapture();
        pCVar4 = CWnd::FromHandle(pHVar3);
      } while (pCVar4 == *(CWnd **)(this + 0x68));
    }
    CancelLoop(this);
  }
  return 0;
}



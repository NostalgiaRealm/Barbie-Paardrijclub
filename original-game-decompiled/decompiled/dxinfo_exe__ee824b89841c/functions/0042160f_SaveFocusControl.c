
/* ==== CFormView::SaveFocusControl @ 0042160f ==== 
 * signature: int __thiscall SaveFocusControl(CFormView * this)
 * body: 0042160f-0042163b
 * note: Library Function - Single Match  protected: int __thiscall CFormView::SaveFocusControl(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CFormView::SaveFocusControl(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall CFormView::SaveFocusControl(CFormView *this)

{
  HWND hWnd;
  BOOL BVar1;
  
  hWnd = GetFocus();
  if ((hWnd != (HWND)0x0) && (BVar1 = IsChild(*(HWND *)(this + 0x1c),hWnd), BVar1 != 0)) {
    *(HWND *)(this + 0x74) = hWnd;
    return 1;
  }
  return 0;
}



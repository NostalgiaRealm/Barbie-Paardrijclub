
/* ==== CScrollView::OnSize @ 00422254 ==== 
 * signature: void __thiscall OnSize(CScrollView * this, uint param_1, int param_2, int param_3)
 * body: 00422254-0042227d
 * note: Library Function - Single Match  public: void __thiscall CScrollView::OnSize(unsigned int,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CScrollView::OnSize(unsigned int,int,int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CScrollView::OnSize(CScrollView *this,uint param_1,int param_2,int param_3)

{
  CWnd::Default((CWnd *)this);
  if (*(int *)(this + 0x40) == -1) {
    SetScaleToFitSize(this,*(tagSIZE *)(this + 0x44));
  }
  else {
    UpdateBars(this);
  }
  return;
}




/* ==== CStatusBar::OnSize @ 004239df ==== 
 * signature: void __thiscall OnSize(CStatusBar * this, uint param_1, int param_2, int param_3)
 * body: 004239df-004239f5
 * note: Library Function - Single Match  protected: void __thiscall CStatusBar::OnSize(unsigned int,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CStatusBar::OnSize(unsigned int,int,int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CStatusBar::OnSize(CStatusBar *this,uint param_1,int param_2,int param_3)

{
  CWnd::Default((CWnd *)this);
  UpdateAllPanes(this,1,0);
  return;
}



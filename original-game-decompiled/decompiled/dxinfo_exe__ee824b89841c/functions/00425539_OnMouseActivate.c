
/* ==== CControlBar::OnMouseActivate @ 00425539 ==== 
 * signature: int __thiscall OnMouseActivate(CControlBar * this, CWnd * param_1, uint param_2, uint param_3)
 * body: 00425539-0042555b
 * note: Library Function - Single Match  public: int __thiscall CControlBar::OnMouseActivate(class CWnd *,unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CControlBar::OnMouseActivate(class CWnd *,unsigned int,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CControlBar::OnMouseActivate(CControlBar *this,CWnd *param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = IsFloating(this);
  if (iVar1 == 0) {
    iVar1 = CWnd::Default((CWnd *)this);
  }
  else {
    FUN_00419384((CWnd *)this);
    iVar1 = 3;
  }
  return iVar1;
}



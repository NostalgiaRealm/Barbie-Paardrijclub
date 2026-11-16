
/* ==== CControlBar::OnCtlColor @ 004256a6 ==== 
 * signature: HBRUSH__ * __thiscall OnCtlColor(CControlBar * this, CDC * param_1, CWnd * param_2, uint param_3)
 * body: 004256a6-00425707
 * note: Library Function - Single Match  public: struct HBRUSH__ * __thiscall CControlBar::OnCtlColor(class CDC *,class CWnd *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: struct HBRUSH__ * __thiscall CControlBar::OnCtlColor(class CDC *,class CWnd *,unsigned
   int)
   
   Library: Visual Studio 1998 Release */

HBRUSH__ * __thiscall
CControlBar::OnCtlColor(CControlBar *this,CDC *param_1,CWnd *param_2,uint param_3)

{
  int iVar1;
  HWND__ *pHVar2;
  HBRUSH__ *local_8;
  
  iVar1 = CWnd::SendChildNotifyLastMsg(param_2,(long *)&local_8);
  if (iVar1 == 0) {
    pHVar2 = (HWND__ *)0x0;
    if (param_2 != (CWnd *)0x0) {
      pHVar2 = *(HWND__ **)(param_2 + 0x1c);
    }
    iVar1 = CWnd::GrayCtlColor(*(HDC__ **)(param_1 + 4),pHVar2,param_3,DAT_004400cc,DAT_004400dc);
    local_8 = DAT_004400cc;
    if (iVar1 == 0) {
      local_8 = (HBRUSH__ *)CWnd::Default((CWnd *)this);
    }
  }
  return local_8;
}



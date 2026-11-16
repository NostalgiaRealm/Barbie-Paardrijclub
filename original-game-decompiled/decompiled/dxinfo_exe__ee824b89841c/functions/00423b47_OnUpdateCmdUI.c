
/* ==== CStatusBar::OnUpdateCmdUI @ 00423b47 ==== 
 * signature: void __thiscall OnUpdateCmdUI(CStatusBar * this, CFrameWnd * param_1, int param_2)
 * body: 00423b47-00423bbf
 * note: Library Function - Single Match  public: virtual void __thiscall CStatusBar::OnUpdateCmdUI(class CFrameWnd *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CStatusBar::OnUpdateCmdUI(class CFrameWnd *,int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CStatusBar::OnUpdateCmdUI(CStatusBar *this,CFrameWnd *param_1,int param_2)

{
  int iVar1;
  undefined **local_2c;
  uint local_28;
  uint local_24;
  CStatusBar *local_18;
  uint local_c;
  
  CCmdUI::CCmdUI((CCmdUI *)&local_2c);
  local_c = *(uint *)(this + 0x58);
  local_24 = 0;
  local_2c = &PTR_FUN_004324f4;
  local_18 = this;
  if (local_c != 0) {
    do {
      local_28 = *(uint *)(local_24 * 0x14 + *(int *)(this + 0x5c));
      iVar1 = CCmdTarget::OnCmdMsg
                        ((CCmdTarget *)this,local_28,-1,&local_2c,(AFX_CMDHANDLERINFO *)0x0);
      if (iVar1 == 0) {
        CCmdUI::DoUpdate((CCmdUI *)&local_2c,(CCmdTarget *)param_1,0);
      }
      local_24 = local_24 + 1;
    } while (local_24 < local_c);
  }
  CWnd::UpdateDialogControls((CWnd *)this,(CCmdTarget *)param_1,param_2);
  return;
}



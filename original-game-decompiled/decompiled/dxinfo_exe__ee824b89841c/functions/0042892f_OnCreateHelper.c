
/* ==== CFrameWnd::OnCreateHelper @ 0042892f ==== 
 * signature: int __thiscall OnCreateHelper(CFrameWnd * this, tagCREATESTRUCTA * param_1, CCreateContext * param_2)
 * body: 0042892f-00428984
 * note: Library Function - Single Match  protected: int __thiscall CFrameWnd::OnCreateHelper(struct tagCREATESTRUCTA *,struct CCreateContext *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CFrameWnd::OnCreateHelper(struct tagCREATESTRUCTA *,struct
   CCreateContext *)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CFrameWnd::OnCreateHelper(CFrameWnd *this,tagCREATESTRUCTA *param_1,CCreateContext *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  
  lVar2 = CWnd::Default((CWnd *)this);
  if (lVar2 == -1) {
    iVar3 = -1;
  }
  else {
    iVar1 = *(int *)this;
    iVar4 = (**(code **)(iVar1 + 0xe4))(param_1,param_2);
    iVar3 = -1;
    if (iVar4 != 0) {
      PostMessageA(*(HWND *)(this + 0x1c),0x362,0xe001,0);
      (**(code **)(iVar1 + 0xd0))(1);
      iVar3 = 0;
    }
  }
  return iVar3;
}



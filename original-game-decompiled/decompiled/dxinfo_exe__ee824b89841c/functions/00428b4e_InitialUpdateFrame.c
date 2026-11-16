
/* ==== CFrameWnd::InitialUpdateFrame @ 00428b4e ==== 
 * signature: void __thiscall InitialUpdateFrame(CFrameWnd * this, CDocument * param_1, int param_2)
 * body: 00428b4e-00428c14
 * note: Library Function - Single Match  public: void __thiscall CFrameWnd::InitialUpdateFrame(class CDocument *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CFrameWnd::InitialUpdateFrame(class CDocument *,int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CFrameWnd::InitialUpdateFrame(CFrameWnd *this,CDocument *param_1,int param_2)

{
  int iVar1;
  CWnd *this_00;
  AFX_MODULE_STATE *pAVar2;
  undefined4 uVar3;
  CWnd *pCVar4;
  
  pCVar4 = (CWnd *)0x0;
  iVar1 = FUN_004292b7((int)this);
  if (iVar1 == 0) {
    this_00 = CWnd::GetDescendantWindow(*(HWND__ **)(this + 0x1c),0xe900,1);
    if (this_00 != (CWnd *)0x0) {
      iVar1 = FUN_0041d840(this_00,0x432178);
      if (iVar1 != 0) {
        FUN_004292be(this,(int *)this_00,0);
        pCVar4 = this_00;
      }
    }
  }
  if (param_2 != 0) {
    FUN_00419536(*(HWND *)(this + 0x1c),0x364,0,0,1,1);
    if (pCVar4 != (CWnd *)0x0) {
      (**(code **)(*(int *)pCVar4 + 0xf0))(0,this);
    }
    pAVar2 = AfxGetModuleState();
    uVar3 = 0xffffffff;
    iVar1 = *(int *)(pAVar2 + 4);
    if (*(CFrameWnd **)(iVar1 + 0x1c) == this) {
      uVar3 = *(undefined4 *)(iVar1 + 0x74);
      *(undefined4 *)(iVar1 + 0x74) = 0xffffffff;
    }
    (**(code **)(*(int *)this + 0xd4))(uVar3);
    if (pCVar4 != (CWnd *)0x0) {
      (**(code **)(*(int *)pCVar4 + 0xec))(1,pCVar4,pCVar4);
    }
  }
  if (param_1 != (CDocument *)0x0) {
    (**(code **)(*(int *)param_1 + 0xa8))();
  }
  (**(code **)(*(int *)this + 0xe8))(1);
  return;
}



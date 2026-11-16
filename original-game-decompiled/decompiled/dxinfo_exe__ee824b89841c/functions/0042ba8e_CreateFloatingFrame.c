
/* ==== CFrameWnd::CreateFloatingFrame @ 0042ba8e ==== 
 * signature: CMiniDockFrameWnd * __thiscall CreateFloatingFrame(CFrameWnd * this, ulong param_1)
 * body: 0042ba8e-0042bac6
 * note: Library Function - Single Match  public: class CMiniDockFrameWnd * __thiscall CFrameWnd::CreateFloatingFrame(unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CMiniDockFrameWnd * __thiscall CFrameWnd::CreateFloatingFrame(unsigned long)
   
   Library: Visual Studio 1998 Release */

CMiniDockFrameWnd * __thiscall CFrameWnd::CreateFloatingFrame(CFrameWnd *this,ulong param_1)

{
  CObject *pCVar1;
  int iVar2;
  
  pCVar1 = CRuntimeClass::CreateObject(*(CRuntimeClass **)(this + 0xb4));
  if (pCVar1 == (CObject *)0x0) {
    AfxThrowResourceException();
  }
  iVar2 = (**(code **)(*(int *)pCVar1 + 0xfc))(this,param_1);
  if (iVar2 == 0) {
    AfxThrowResourceException();
  }
  return (CMiniDockFrameWnd *)pCVar1;
}



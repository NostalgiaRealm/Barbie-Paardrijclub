
/* ==== CFrameWnd::LoadAccelTable @ 0042812f ==== 
 * signature: int __thiscall LoadAccelTable(CFrameWnd * this, char * param_1)
 * body: 0042812f-00428150
 * note: Library Function - Single Match  public: int __thiscall CFrameWnd::LoadAccelTable(char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CFrameWnd::LoadAccelTable(char const *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CFrameWnd::LoadAccelTable(CFrameWnd *this,char *param_1)

{
  AFX_MODULE_STATE *pAVar1;
  HACCEL pHVar2;
  
  pAVar1 = AfxGetModuleState();
  pHVar2 = LoadAcceleratorsA(*(HINSTANCE *)(pAVar1 + 0xc),param_1);
  *(HACCEL *)(this + 0x48) = pHVar2;
  return (uint)(pHVar2 != (HACCEL)0x0);
}



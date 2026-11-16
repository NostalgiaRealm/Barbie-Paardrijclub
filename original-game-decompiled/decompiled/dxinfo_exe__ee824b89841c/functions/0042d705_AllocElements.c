
/* ==== CStatusBar::AllocElements @ 0042d705 ==== 
 * signature: int __thiscall AllocElements(CStatusBar * this, int param_1, int param_2)
 * body: 0042d705-0042d76e
 * note: Library Function - Single Match  public: int __thiscall CStatusBar::AllocElements(int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CStatusBar::AllocElements(int,int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CStatusBar::AllocElements(CStatusBar *this,int param_1,int param_2)

{
  CStatusBar *pCVar1;
  CString *this_00;
  undefined **_Src;
  int iVar2;
  int iVar3;
  size_t _Size;
  
  iVar2 = *(int *)(this + 0x5c);
  pCVar1 = this + 0x58;
  iVar3 = 0;
  if (0 < *(int *)pCVar1) {
    do {
      this_00 = (CString *)(iVar2 + 0x10);
      iVar2 = iVar2 + 0x14;
      iVar3 = iVar3 + 1;
      CString::~CString(this_00);
    } while (iVar3 < *(int *)pCVar1);
  }
  iVar2 = CControlBar::AllocElements((CControlBar *)this,param_1,param_2);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar3 = 0;
    iVar2 = *(int *)(this + 0x5c);
    if (0 < *(int *)pCVar1) {
      do {
        _Size = 4;
        iVar3 = iVar3 + 1;
        _Src = FUN_0041b380();
        FID_conflict__memcpy((void *)(iVar2 + 0x10),_Src,_Size);
        iVar2 = iVar2 + 0x14;
      } while (iVar3 < *(int *)pCVar1);
    }
    iVar2 = 1;
  }
  return iVar2;
}



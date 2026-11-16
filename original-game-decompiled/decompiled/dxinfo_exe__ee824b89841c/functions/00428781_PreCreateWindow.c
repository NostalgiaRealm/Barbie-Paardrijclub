
/* ==== CFrameWnd::PreCreateWindow @ 00428781 ==== 
 * signature: int __thiscall PreCreateWindow(CFrameWnd * this, tagCREATESTRUCTA * param_1)
 * body: 00428781-004287de
 * note: Library Function - Single Match  protected: virtual int __thiscall CFrameWnd::PreCreateWindow(struct tagCREATESTRUCTA &)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: virtual int __thiscall CFrameWnd::PreCreateWindow(struct tagCREATESTRUCTA &)
   
   Library: Visual Studio 1998 Release */

int __thiscall CFrameWnd::PreCreateWindow(CFrameWnd *this,tagCREATESTRUCTA *param_1)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    pAVar1 = AfxGetModuleState();
    iVar2 = 1;
    if (((byte)pAVar1[0x18] & 8) == 0) {
      iVar2 = AfxEndDeferRegisterClass(8);
    }
    if (iVar2 == 0) {
      return 0;
    }
    *(char **)(param_1 + 0x28) = "AfxFrameOrView42s";
  }
  if ((*(uint *)(param_1 + 0x20) & 0x8000) != 0) {
    if (DAT_00440104 == 0) {
      return 1;
    }
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x4000;
  }
  if (DAT_00440104 != 0) {
    param_1[0x2d] = (tagCREATESTRUCTA)((byte)param_1[0x2d] | 2);
  }
  return 1;
}



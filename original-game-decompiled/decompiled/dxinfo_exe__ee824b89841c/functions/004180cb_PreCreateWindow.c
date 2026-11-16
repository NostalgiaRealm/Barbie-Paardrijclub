
/* ==== CWnd::PreCreateWindow @ 004180cb ==== 
 * signature: int __thiscall PreCreateWindow(CWnd * this, tagCREATESTRUCTA * param_1)
 * body: 004180cb-00418104
 * note: Library Function - Single Match  public: virtual int __thiscall CWnd::PreCreateWindow(struct tagCREATESTRUCTA &)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CWnd::PreCreateWindow(struct tagCREATESTRUCTA &)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::PreCreateWindow(CWnd *this,tagCREATESTRUCTA *param_1)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    pAVar1 = AfxGetModuleState();
    iVar2 = 1;
    if (((byte)pAVar1[0x18] & 1) == 0) {
      iVar2 = AfxEndDeferRegisterClass(1);
    }
    if (iVar2 == 0) {
      return 0;
    }
    *(char **)(param_1 + 0x28) = "AfxWnd42s";
  }
  return 1;
}



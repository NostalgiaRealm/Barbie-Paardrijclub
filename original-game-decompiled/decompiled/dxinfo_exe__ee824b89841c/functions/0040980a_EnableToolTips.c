
/* ==== CWnd::EnableToolTips @ 0040980a ==== 
 * signature: int __thiscall EnableToolTips(CWnd * this, int param_1)
 * body: 0040980a-004098aa
 * note: Library Function - Single Match  public: int __thiscall CWnd::EnableToolTips(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::EnableToolTips(int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::EnableToolTips(CWnd *this,int param_1)

{
  int iVar1;
  _AFX_THREAD_STATE *p_Var2;
  AFX_MODULE_STATE *pAVar3;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  p_Var2 = AfxGetThreadState();
  iVar1 = *(int *)(p_Var2 + 0xcc);
  if (param_1 == 0) {
    if (((byte)this[0x24] & 1) != 0) {
      if (*(CWnd **)(p_Var2 + 0xd0) == this) {
        CancelToolTips(1);
      }
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x1c) != 0)) {
        _memset(&local_2c,0,0x28);
        local_24 = *(undefined4 *)(this + 0x1c);
        local_2c = 0x28;
        local_28 = 1;
        local_20 = local_24;
        SendMessageA(*(HWND *)(iVar1 + 0x1c),0x405,0,(LPARAM)&local_2c);
      }
      this[0x24] = (CWnd)((byte)this[0x24] & 0xfe);
    }
  }
  else if (((byte)this[0x24] & 1) == 0) {
    pAVar3 = AfxGetModuleState();
    *(code **)(pAVar3 + 0x1034) = FUN_004098ab;
    this[0x24] = (CWnd)((byte)this[0x24] | 1);
  }
  return 1;
}



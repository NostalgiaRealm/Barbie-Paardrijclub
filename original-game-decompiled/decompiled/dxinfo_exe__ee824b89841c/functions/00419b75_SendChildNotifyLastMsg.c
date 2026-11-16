
/* ==== CWnd::SendChildNotifyLastMsg @ 00419b75 ==== 
 * signature: int __thiscall SendChildNotifyLastMsg(CWnd * this, long * param_1)
 * body: 00419b75-00419ba1
 * note: Library Function - Single Match  public: int __thiscall CWnd::SendChildNotifyLastMsg(long *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::SendChildNotifyLastMsg(long *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::SendChildNotifyLastMsg(CWnd *this,long *param_1)

{
  CNoTrackObject *pCVar1;
  int iVar2;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_0043ff10,
                      CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  iVar2 = (**(code **)(*(int *)this + 0xb0))
                    (*(undefined4 *)(pCVar1 + 0x38),*(undefined4 *)(pCVar1 + 0x3c),
                     *(undefined4 *)(pCVar1 + 0x40),param_1);
  return iVar2;
}



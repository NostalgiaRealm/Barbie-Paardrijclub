
/* ==== CFrameWnd::RemoveFrameWnd @ 0042810c ==== 
 * signature: void __thiscall RemoveFrameWnd(CFrameWnd * this)
 * body: 0042810c-0042812e
 * note: Library Function - Single Match  protected: void __thiscall CFrameWnd::RemoveFrameWnd(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CFrameWnd::RemoveFrameWnd(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CFrameWnd::RemoveFrameWnd(CFrameWnd *this)

{
  AFX_MODULE_STATE *pAVar1;
  CNoTrackObject *pCVar2;
  
  pAVar1 = AfxGetModuleState();
  pCVar2 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)(pAVar1 + 0x1070),
                      CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject);
  CSimpleList::Remove((CSimpleList *)(pCVar2 + 8),this);
  return;
}



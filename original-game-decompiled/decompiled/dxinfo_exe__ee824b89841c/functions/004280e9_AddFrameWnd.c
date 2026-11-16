
/* ==== CFrameWnd::AddFrameWnd @ 004280e9 ==== 
 * signature: void __thiscall AddFrameWnd(CFrameWnd * this)
 * body: 004280e9-0042810b
 * note: Library Function - Single Match  protected: void __thiscall CFrameWnd::AddFrameWnd(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CFrameWnd::AddFrameWnd(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CFrameWnd::AddFrameWnd(CFrameWnd *this)

{
  AFX_MODULE_STATE *pAVar1;
  CNoTrackObject *pCVar2;
  
  pAVar1 = AfxGetModuleState();
  pCVar2 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)(pAVar1 + 0x1070),
                      CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject);
  CSimpleList::AddHead((CSimpleList *)(pCVar2 + 8),this);
  return;
}



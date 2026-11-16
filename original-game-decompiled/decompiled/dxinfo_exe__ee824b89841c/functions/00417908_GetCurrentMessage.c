
/* ==== CWnd::GetCurrentMessage @ 00417908 ==== 
 * signature: tagMSG * __stdcall GetCurrentMessage(void)
 * body: 00417908-0041794d
 * note: Library Function - Single Match  protected: static struct tagMSG const * __stdcall CWnd::GetCurrentMessage(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: static struct tagMSG const * __stdcall CWnd::GetCurrentMessage(void)
   
   Library: Visual Studio 1998 Release */

tagMSG * CWnd::GetCurrentMessage(void)

{
  CNoTrackObject *pCVar1;
  LONG LVar2;
  DWORD DVar3;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_0043ff10,
                      CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  LVar2 = GetMessageTime();
  *(LONG *)(pCVar1 + 0x44) = LVar2;
  DVar3 = GetMessagePos();
  *(int *)(pCVar1 + 0x48) = (int)(short)DVar3;
  *(int *)(pCVar1 + 0x4c) = (int)(short)(DVar3 >> 0x10);
  return (tagMSG *)(pCVar1 + 0x34);
}



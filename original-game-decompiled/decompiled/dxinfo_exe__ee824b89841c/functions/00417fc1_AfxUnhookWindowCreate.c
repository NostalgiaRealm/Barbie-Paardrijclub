
/* ==== AfxUnhookWindowCreate @ 00417fc1 ==== 
 * signature: int __stdcall AfxUnhookWindowCreate(void)
 * body: 00417fc1-00418004
 * note: Library Function - Single Match  int __stdcall AfxUnhookWindowCreate(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxUnhookWindowCreate(void)
   
   Library: Visual Studio 1998 Release */

int AfxUnhookWindowCreate(void)

{
  int iVar1;
  CNoTrackObject *pCVar2;
  AFX_MODULE_STATE *pAVar3;
  
  pCVar2 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_0043ff10,
                      CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  pAVar3 = AfxGetModuleState();
  if ((pAVar3[0x14] != (AFX_MODULE_STATE)0x0) && (*(HHOOK *)(pCVar2 + 0x2c) != (HHOOK)0x0)) {
    UnhookWindowsHookEx(*(HHOOK *)(pCVar2 + 0x2c));
    *(undefined4 *)(pCVar2 + 0x2c) = 0;
  }
  iVar1 = *(int *)(pCVar2 + 0x14);
  if (iVar1 != 0) {
    *(undefined4 *)(pCVar2 + 0x14) = 0;
  }
  return (uint)(iVar1 == 0);
}



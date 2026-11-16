
/* ==== CWnd::Default @ 0041794e ==== 
 * signature: long __thiscall Default(CWnd * this)
 * body: 0041794e-00417974
 * note: Library Function - Single Match  protected: long __thiscall CWnd::Default(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: long __thiscall CWnd::Default(void)
   
   Library: Visual Studio 1998 Release */

long __thiscall CWnd::Default(CWnd *this)

{
  CNoTrackObject *pCVar1;
  long lVar2;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_0043ff10,
                      CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  lVar2 = (**(code **)(*(int *)this + 0xa8))
                    (*(undefined4 *)(pCVar1 + 0x38),*(undefined4 *)(pCVar1 + 0x3c),
                     *(undefined4 *)(pCVar1 + 0x40));
  return lVar2;
}



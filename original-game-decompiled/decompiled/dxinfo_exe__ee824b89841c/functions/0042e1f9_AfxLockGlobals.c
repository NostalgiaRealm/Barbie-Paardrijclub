
/* ==== AfxLockGlobals @ 0042e1f9 ==== 
 * signature: void __stdcall AfxLockGlobals(int param_1)
 * body: 0042e1f9-0042e264
 * note: Library Function - Single Match  void __stdcall AfxLockGlobals(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxLockGlobals(int)
   
   Library: Visual Studio 1998 Release */

void AfxLockGlobals(int param_1)

{
  int *piVar1;
  
  if (DAT_00440118 == 0) {
    AfxCriticalInit();
  }
  if (DAT_004402b8 == 0) {
    piVar1 = (int *)(&DAT_004402d8 + param_1 * 4);
    if (*piVar1 == 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004402c0);
      if (*piVar1 == 0) {
        InitializeCriticalSection((LPCRITICAL_SECTION)(&DAT_00440120 + param_1 * 0x18));
        *piVar1 = *piVar1 + 1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004402c0);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_00440120 + param_1 * 0x18));
  }
  return;
}



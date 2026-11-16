
/* ==== AfxUnlockGlobals @ 0042e265 ==== 
 * signature: void __stdcall AfxUnlockGlobals(int param_1)
 * body: 0042e265-0042e283
 * note: Library Function - Single Match  void __stdcall AfxUnlockGlobals(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxUnlockGlobals(int)
   
   Library: Visual Studio 1998 Release */

void AfxUnlockGlobals(int param_1)

{
  if (DAT_004402b8 == 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_00440120 + param_1 * 0x18));
  }
  return;
}



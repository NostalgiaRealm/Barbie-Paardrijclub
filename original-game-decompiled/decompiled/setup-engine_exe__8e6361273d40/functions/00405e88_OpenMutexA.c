
/* ==== KERNEL32.DLL::OpenMutexA @ 00405e88 ==== 
 * signature: HANDLE __stdcall OpenMutexA(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCSTR lpName)
 * body: 00405e88-00405e8d
 * thunk to: KERNEL32.DLL::OpenMutexA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480284
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480284 */

HANDLE __stdcall OpenMutexA(DWORD dwDesiredAccess,BOOL bInheritHandle,LPCSTR lpName)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = OpenMutexA(dwDesiredAccess,bInheritHandle,lpName);
  return pvVar1;
}



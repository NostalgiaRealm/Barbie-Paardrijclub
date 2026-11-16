
/* ==== KERNEL32.DLL::RemoveDirectoryA @ 00405e98 ==== 
 * signature: BOOL __stdcall RemoveDirectoryA(LPCSTR lpPathName)
 * body: 00405e98-00405e9d
 * thunk to: KERNEL32.DLL::RemoveDirectoryA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot0048027c
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot0048027c */

BOOL __stdcall RemoveDirectoryA(LPCSTR lpPathName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = RemoveDirectoryA(lpPathName);
  return BVar1;
}



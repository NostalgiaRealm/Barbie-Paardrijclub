
/* ==== KERNEL32.DLL::SetCurrentDirectoryA @ 004012b0 ==== 
 * signature: BOOL __stdcall SetCurrentDirectoryA(LPCSTR lpPathName)
 * body: 004012b0-004012b5
 * thunk to: KERNEL32.DLL::SetCurrentDirectoryA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480180
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480180 */

BOOL __stdcall SetCurrentDirectoryA(LPCSTR lpPathName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004012b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetCurrentDirectoryA(lpPathName);
  return BVar1;
}



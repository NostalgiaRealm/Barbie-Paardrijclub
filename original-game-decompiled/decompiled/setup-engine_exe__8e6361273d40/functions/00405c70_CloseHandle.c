
/* ==== KERNEL32.DLL::CloseHandle @ 00405c70 ==== 
 * signature: BOOL __stdcall CloseHandle(HANDLE hObject)
 * body: 00405c70-00405c75
 * thunk to: KERNEL32.DLL::CloseHandle
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480390
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480390 */

BOOL __stdcall CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405c70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}



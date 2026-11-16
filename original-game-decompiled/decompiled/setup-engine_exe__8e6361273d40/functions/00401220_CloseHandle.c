
/* ==== KERNEL32.DLL::CloseHandle @ 00401220 ==== 
 * signature: BOOL __stdcall CloseHandle(HANDLE hObject)
 * body: 00401220-00401225
 * thunk to: KERNEL32.DLL::CloseHandle
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004801c4
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004801c4 */

BOOL __stdcall CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}



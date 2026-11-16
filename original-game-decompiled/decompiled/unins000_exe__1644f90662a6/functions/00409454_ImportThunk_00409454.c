
/* ==== ImportThunk_00409454 @ 00409454 ==== 
 * signature: BOOL __stdcall ImportThunk_00409454(HANDLE TokenHandle, BOOL DisableAllPrivileges, PTOKEN_PRIVILEGES NewState, DWORD BufferLength, PTOKEN_PRIVILEGES PreviousState, PDWORD ReturnLength)
 * body: 00409454-00409459
 * thunk to: ADVAPI32.DLL::AdjustTokenPrivileges
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3f0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3f0 */

BOOL __stdcall
ImportThunk_00409454
          (HANDLE TokenHandle,BOOL DisableAllPrivileges,PTOKEN_PRIVILEGES NewState,
          DWORD BufferLength,PTOKEN_PRIVILEGES PreviousState,PDWORD ReturnLength)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00409454. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = AdjustTokenPrivileges
                    (TokenHandle,DisableAllPrivileges,NewState,BufferLength,PreviousState,
                     ReturnLength);
  return BVar1;
}



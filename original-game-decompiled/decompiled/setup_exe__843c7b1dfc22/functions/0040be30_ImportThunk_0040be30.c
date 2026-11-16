
/* ==== ImportThunk_0040be30 @ 0040be30 ==== 
 * signature: BOOL __stdcall ImportThunk_0040be30(HANDLE TokenHandle, BOOL DisableAllPrivileges, PTOKEN_PRIVILEGES NewState, DWORD BufferLength, PTOKEN_PRIVILEGES PreviousState, PDWORD ReturnLength)
 * body: 0040be30-0040be35
 * thunk to: ADVAPI32.DLL::AdjustTokenPrivileges
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411218
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411218 */

BOOL __stdcall
ImportThunk_0040be30
          (HANDLE TokenHandle,BOOL DisableAllPrivileges,PTOKEN_PRIVILEGES NewState,
          DWORD BufferLength,PTOKEN_PRIVILEGES PreviousState,PDWORD ReturnLength)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040be30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = AdjustTokenPrivileges
                    (TokenHandle,DisableAllPrivileges,NewState,BufferLength,PreviousState,
                     ReturnLength);
  return BVar1;
}



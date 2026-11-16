
/* ==== ADVAPI32.DLL::GetTokenInformation @ 00405bf8 ==== 
 * signature: BOOL __stdcall GetTokenInformation(HANDLE TokenHandle, TOKEN_INFORMATION_CLASS TokenInformationClass, LPVOID TokenInformation, DWORD TokenInformationLength, PDWORD ReturnLength)
 * body: 00405bf8-00405bfd
 * thunk to: ADVAPI32.DLL::GetTokenInformation
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot0048022c
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot0048022c */

BOOL __stdcall
GetTokenInformation(HANDLE TokenHandle,TOKEN_INFORMATION_CLASS TokenInformationClass,
                   LPVOID TokenInformation,DWORD TokenInformationLength,PDWORD ReturnLength)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405bf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetTokenInformation(TokenHandle,TokenInformationClass,TokenInformation,
                              TokenInformationLength,ReturnLength);
  return BVar1;
}



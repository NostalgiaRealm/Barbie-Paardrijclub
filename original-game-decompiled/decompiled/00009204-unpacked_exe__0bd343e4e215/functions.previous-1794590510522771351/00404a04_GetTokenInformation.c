
/* ==== ADVAPI32.DLL::GetTokenInformation @ 00404a04 ==== 
 * signature: BOOL __stdcall GetTokenInformation(HANDLE TokenHandle, TOKEN_INFORMATION_CLASS TokenInformationClass, LPVOID TokenInformation, DWORD TokenInformationLength, PDWORD ReturnLength)
 * body: 00404a04-00404a09
 * thunk to: ADVAPI32.DLL::GetTokenInformation
 */

BOOL __stdcall
GetTokenInformation(HANDLE TokenHandle,TOKEN_INFORMATION_CLASS TokenInformationClass,
                   LPVOID TokenInformation,DWORD TokenInformationLength,PDWORD ReturnLength)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetTokenInformation(TokenHandle,TokenInformationClass,TokenInformation,
                              TokenInformationLength,ReturnLength);
  return BVar1;
}



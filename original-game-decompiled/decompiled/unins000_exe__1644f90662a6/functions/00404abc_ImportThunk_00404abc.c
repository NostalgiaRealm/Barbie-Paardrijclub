
/* ==== ImportThunk_00404abc @ 00404abc ==== 
 * signature: DWORD __stdcall ImportThunk_00404abc(DWORD dwFlags, LPCVOID lpSource, DWORD dwMessageId, DWORD dwLanguageId, LPSTR lpBuffer, DWORD nSize, va_list * Arguments)
 * body: 00404abc-00404ac1
 * thunk to: KERNEL32.DLL::FormatMessageA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f29c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f29c */

DWORD __stdcall
ImportThunk_00404abc
          (DWORD dwFlags,LPCVOID lpSource,DWORD dwMessageId,DWORD dwLanguageId,LPSTR lpBuffer,
          DWORD nSize,va_list *Arguments)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404abc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = FormatMessageA(dwFlags,lpSource,dwMessageId,dwLanguageId,lpBuffer,nSize,Arguments);
  return DVar1;
}



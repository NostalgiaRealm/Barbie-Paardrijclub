
/* ==== ImportThunk_004046a4 @ 004046a4 ==== 
 * signature: DWORD __stdcall ImportThunk_004046a4(DWORD dwFlags, LPCVOID lpSource, DWORD dwMessageId, DWORD dwLanguageId, LPSTR lpBuffer, DWORD nSize, va_list * Arguments)
 * body: 004046a4-004046a9
 * thunk to: KERNEL32.DLL::FormatMessageA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004111bc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004111bc */

DWORD __stdcall
ImportThunk_004046a4
          (DWORD dwFlags,LPCVOID lpSource,DWORD dwMessageId,DWORD dwLanguageId,LPSTR lpBuffer,
          DWORD nSize,va_list *Arguments)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = FormatMessageA(dwFlags,lpSource,dwMessageId,dwLanguageId,lpBuffer,nSize,Arguments);
  return DVar1;
}



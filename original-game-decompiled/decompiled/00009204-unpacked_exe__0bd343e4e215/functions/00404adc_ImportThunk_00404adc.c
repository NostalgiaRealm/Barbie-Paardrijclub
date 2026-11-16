
/* ==== ImportThunk_00404adc @ 00404adc ==== 
 * signature: DWORD __stdcall ImportThunk_00404adc(DWORD nBufferLength, LPSTR lpBuffer)
 * body: 00404adc-00404ae1
 * thunk to: KERNEL32.DLL::GetCurrentDirectoryA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f28c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f28c */

DWORD __stdcall ImportThunk_00404adc(DWORD nBufferLength,LPSTR lpBuffer)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404adc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentDirectoryA(nBufferLength,lpBuffer);
  return DVar1;
}



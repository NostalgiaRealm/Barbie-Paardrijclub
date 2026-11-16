
/* ==== USER32.DLL::GetSysColor @ 00404d14 ==== 
 * signature: DWORD __stdcall GetSysColor(int nIndex)
 * body: 00404d14-00404d19
 * thunk to: USER32.DLL::GetSysColor
 */

DWORD __stdcall GetSysColor(int nIndex)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetSysColor(nIndex);
  return DVar1;
}



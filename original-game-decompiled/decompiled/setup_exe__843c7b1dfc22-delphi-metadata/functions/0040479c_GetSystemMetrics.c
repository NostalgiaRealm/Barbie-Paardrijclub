
/* ==== USER32.DLL::GetSystemMetrics @ 0040479c ==== 
 * signature: int __stdcall GetSystemMetrics(int nIndex)
 * body: 0040479c-004047a1
 * thunk to: USER32.DLL::GetSystemMetrics
 */

int __stdcall GetSystemMetrics(int nIndex)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040479c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetSystemMetrics(nIndex);
  return iVar1;
}



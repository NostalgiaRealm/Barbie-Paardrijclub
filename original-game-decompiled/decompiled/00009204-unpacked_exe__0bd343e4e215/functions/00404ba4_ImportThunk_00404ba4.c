
/* ==== ImportThunk_00404ba4 @ 00404ba4 ==== 
 * signature: int __stdcall ImportThunk_00404ba4(int nNumber, int nNumerator, int nDenominator)
 * body: 00404ba4-00404ba9
 * thunk to: KERNEL32.DLL::MulDiv
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f228
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f228 */

int __stdcall ImportThunk_00404ba4(int nNumber,int nNumerator,int nDenominator)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404ba4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MulDiv(nNumber,nNumerator,nDenominator);
  return iVar1;
}



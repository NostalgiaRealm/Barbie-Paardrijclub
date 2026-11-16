
/* ==== ImportThunk_0040479c @ 0040479c ==== 
 * signature: int __stdcall ImportThunk_0040479c(int nIndex)
 * body: 0040479c-004047a1
 * thunk to: USER32.DLL::GetSystemMetrics
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004111ec
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004111ec */

int __stdcall ImportThunk_0040479c(int nIndex)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040479c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetSystemMetrics(nIndex);
  return iVar1;
}



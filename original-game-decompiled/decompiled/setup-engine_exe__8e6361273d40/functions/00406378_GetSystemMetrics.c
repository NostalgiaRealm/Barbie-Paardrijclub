
/* ==== USER32.DLL::GetSystemMetrics @ 00406378 ==== 
 * signature: int __stdcall GetSystemMetrics(int nIndex)
 * body: 00406378-0040637d
 * thunk to: USER32.DLL::GetSystemMetrics
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004805f0
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004805f0 */

int __stdcall GetSystemMetrics(int nIndex)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetSystemMetrics(nIndex);
  return iVar1;
}



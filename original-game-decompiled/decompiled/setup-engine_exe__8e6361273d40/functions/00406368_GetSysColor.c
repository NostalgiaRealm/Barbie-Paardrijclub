
/* ==== USER32.DLL::GetSysColor @ 00406368 ==== 
 * signature: DWORD __stdcall GetSysColor(int nIndex)
 * body: 00406368-0040636d
 * thunk to: USER32.DLL::GetSysColor
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004805f8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004805f8 */

DWORD __stdcall GetSysColor(int nIndex)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406368. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetSysColor(nIndex);
  return DVar1;
}



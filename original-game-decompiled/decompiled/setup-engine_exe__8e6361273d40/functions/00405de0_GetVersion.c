
/* ==== KERNEL32.DLL::GetVersion @ 00405de0 ==== 
 * signature: DWORD __stdcall GetVersion(void)
 * body: 00405de0-00405de5
 * thunk to: KERNEL32.DLL::GetVersion
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004802d8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004802d8 */

DWORD __stdcall GetVersion(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405de0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetVersion();
  return DVar1;
}




/* ==== KERNEL32.DLL::GetLogicalDrives @ 00405d90 ==== 
 * signature: DWORD __stdcall GetLogicalDrives(void)
 * body: 00405d90-00405d95
 * thunk to: KERNEL32.DLL::GetLogicalDrives
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480300
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480300 */

DWORD __stdcall GetLogicalDrives(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405d90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLogicalDrives();
  return DVar1;
}



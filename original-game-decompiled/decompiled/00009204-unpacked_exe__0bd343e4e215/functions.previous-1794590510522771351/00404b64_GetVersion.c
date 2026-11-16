
/* ==== KERNEL32.DLL::GetVersion @ 00404b64 ==== 
 * signature: DWORD __stdcall GetVersion(void)
 * body: 00404b64-00404b69
 * thunk to: KERNEL32.DLL::GetVersion
 */

DWORD __stdcall GetVersion(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetVersion();
  return DVar1;
}



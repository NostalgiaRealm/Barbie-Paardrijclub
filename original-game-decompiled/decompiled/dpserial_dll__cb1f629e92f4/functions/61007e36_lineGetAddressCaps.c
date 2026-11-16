
/* ==== TAPI32.DLL::lineGetAddressCaps @ 61007e36 ==== 
 * signature: LONG __stdcall lineGetAddressCaps(HLINEAPP hLineApp, DWORD dwDeviceID, DWORD dwAddressID, DWORD dwAPIVersion, DWORD dwExtVersion, LPLINEADDRESSCAPS lpAddressCaps)
 * body: 61007e36-61007e3b
 * thunk to: TAPI32.DLL::lineGetAddressCaps
 */

LONG lineGetAddressCaps(HLINEAPP hLineApp,DWORD dwDeviceID,DWORD dwAddressID,DWORD dwAPIVersion,
                       DWORD dwExtVersion,LPLINEADDRESSCAPS lpAddressCaps)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetAddressCaps(hLineApp,dwDeviceID,dwAddressID,dwAPIVersion,dwExtVersion,lpAddressCaps
                            );
  return LVar1;
}



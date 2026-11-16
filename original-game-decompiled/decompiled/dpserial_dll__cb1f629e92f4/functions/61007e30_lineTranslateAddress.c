
/* ==== TAPI32.DLL::lineTranslateAddress @ 61007e30 ==== 
 * signature: LONG __stdcall lineTranslateAddress(HLINEAPP hLineApp, DWORD dwDeviceID, DWORD dwAPIVersion, LPCSTR lpszAddressIn, DWORD dwCard, DWORD dwTranslateOptions, LPLINETRANSLATEOUTPUT lpTranslateOutput)
 * body: 61007e30-61007e35
 * thunk to: TAPI32.DLL::lineTranslateAddress
 */

LONG lineTranslateAddress
               (HLINEAPP hLineApp,DWORD dwDeviceID,DWORD dwAPIVersion,LPCSTR lpszAddressIn,
               DWORD dwCard,DWORD dwTranslateOptions,LPLINETRANSLATEOUTPUT lpTranslateOutput)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineTranslateAddress
                    (hLineApp,dwDeviceID,dwAPIVersion,lpszAddressIn,dwCard,dwTranslateOptions,
                     lpTranslateOutput);
  return LVar1;
}



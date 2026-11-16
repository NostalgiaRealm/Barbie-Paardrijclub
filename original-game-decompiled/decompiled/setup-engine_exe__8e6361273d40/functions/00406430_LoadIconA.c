
/* ==== USER32.DLL::LoadIconA @ 00406430 ==== 
 * signature: HICON __stdcall LoadIconA(HINSTANCE hInstance, LPCSTR lpIconName)
 * body: 00406430-00406435
 * thunk to: USER32.DLL::LoadIconA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480598
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480598 */

HICON __stdcall LoadIconA(HINSTANCE hInstance,LPCSTR lpIconName)

{
  HICON pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406430. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = LoadIconA(hInstance,lpIconName);
  return pHVar1;
}



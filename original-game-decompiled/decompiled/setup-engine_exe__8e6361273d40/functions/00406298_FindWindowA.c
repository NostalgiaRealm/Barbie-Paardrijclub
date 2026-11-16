
/* ==== USER32.DLL::FindWindowA @ 00406298 ==== 
 * signature: HWND __stdcall FindWindowA(LPCSTR lpClassName, LPCSTR lpWindowName)
 * body: 00406298-0040629d
 * thunk to: USER32.DLL::FindWindowA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480664
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480664 */

HWND __stdcall FindWindowA(LPCSTR lpClassName,LPCSTR lpWindowName)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406298. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = FindWindowA(lpClassName,lpWindowName);
  return pHVar1;
}



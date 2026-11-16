
/* ==== USER32.DLL::TranslateMDISysAccel @ 004065a0 ==== 
 * signature: BOOL __stdcall TranslateMDISysAccel(HWND hWndClient, LPMSG lpMsg)
 * body: 004065a0-004065a5
 * thunk to: USER32.DLL::TranslateMDISysAccel
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004804e0
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004804e0 */

BOOL __stdcall TranslateMDISysAccel(HWND hWndClient,LPMSG lpMsg)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004065a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TranslateMDISysAccel(hWndClient,lpMsg);
  return BVar1;
}



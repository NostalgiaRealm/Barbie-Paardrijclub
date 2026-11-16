
/* ==== USER32.DLL::MapVirtualKeyA @ 00406440 ==== 
 * signature: UINT __stdcall MapVirtualKeyA(UINT uCode, UINT uMapType)
 * body: 00406440-00406445
 * thunk to: USER32.DLL::MapVirtualKeyA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480590
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480590 */

UINT __stdcall MapVirtualKeyA(UINT uCode,UINT uMapType)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = MapVirtualKeyA(uCode,uMapType);
  return UVar1;
}



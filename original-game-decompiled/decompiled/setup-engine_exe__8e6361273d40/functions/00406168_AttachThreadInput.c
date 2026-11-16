
/* ==== USER32.DLL::AttachThreadInput @ 00406168 ==== 
 * signature: BOOL __stdcall AttachThreadInput(DWORD idAttach, DWORD idAttachTo, BOOL fAttach)
 * body: 00406168-0040616d
 * thunk to: USER32.DLL::AttachThreadInput
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004806e8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004806e8 */

BOOL __stdcall AttachThreadInput(DWORD idAttach,DWORD idAttachTo,BOOL fAttach)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406168. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = AttachThreadInput(idAttach,idAttachTo,fAttach);
  return BVar1;
}



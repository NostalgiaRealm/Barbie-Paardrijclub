
/* ==== USER32.DLL::AttachThreadInput @ 00406168 ==== 
 * signature: BOOL __stdcall AttachThreadInput(DWORD idAttach, DWORD idAttachTo, BOOL fAttach)
 * body: 00406168-0040616d
 * thunk to: USER32.DLL::AttachThreadInput
 */

BOOL __stdcall AttachThreadInput(DWORD idAttach,DWORD idAttachTo,BOOL fAttach)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406168. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = AttachThreadInput(idAttach,idAttachTo,fAttach);
  return BVar1;
}



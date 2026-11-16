
/* ==== ImportThunk_004011cc @ 004011cc ==== 
 * signature: void __stdcall ImportThunk_004011cc(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 004011cc-004011d1
 * thunk to: KERNEL32.DLL::RtlUnwind
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004110fc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004110fc */

void __stdcall
ImportThunk_004011cc
          (PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x004011cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



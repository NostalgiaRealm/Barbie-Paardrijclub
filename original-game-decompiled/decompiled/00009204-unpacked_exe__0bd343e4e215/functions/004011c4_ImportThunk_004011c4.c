
/* ==== ImportThunk_004011c4 @ 004011c4 ==== 
 * signature: void __stdcall ImportThunk_004011c4(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 004011c4-004011c9
 * thunk to: KERNEL32.DLL::RtlUnwind
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f160
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f160 */

void __stdcall
ImportThunk_004011c4
          (PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x004011c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



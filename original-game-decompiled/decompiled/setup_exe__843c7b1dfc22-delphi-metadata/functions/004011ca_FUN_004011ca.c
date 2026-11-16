
/* ==== FUN_004011ca @ 004011ca ==== 
 * signature: undefined __register FUN_004011ca(void)
 * body: 004011ca-004011cb
 */

void FUN_004011ca(void)

{
  PVOID in_stack_00000004;
  PVOID in_stack_00000008;
  PEXCEPTION_RECORD in_stack_0000000c;
  PVOID in_stack_00000010;
  
                    /* WARNING: Could not recover jumptable at 0x004011cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010);
  return;
}



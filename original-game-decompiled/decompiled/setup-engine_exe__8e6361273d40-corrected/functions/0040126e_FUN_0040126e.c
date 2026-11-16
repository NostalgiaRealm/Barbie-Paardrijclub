
/* ==== FUN_0040126e @ 0040126e ==== 
 * signature: undefined __register FUN_0040126e(void)
 * body: 0040126e-0040126f
 */

void FUN_0040126e(void)

{
  PVOID in_stack_00000004;
  PVOID in_stack_00000008;
  PEXCEPTION_RECORD in_stack_0000000c;
  PVOID in_stack_00000010;
  
                    /* WARNING: Could not recover jumptable at 0x00401270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010);
  return;
}



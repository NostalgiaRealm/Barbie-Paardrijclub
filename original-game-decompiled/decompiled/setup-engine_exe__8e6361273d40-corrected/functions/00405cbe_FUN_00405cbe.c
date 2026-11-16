
/* ==== FUN_00405cbe @ 00405cbe ==== 
 * signature: undefined __register FUN_00405cbe(void)
 * body: 00405cbe-00405cbf
 */

void FUN_00405cbe(void)

{
  FILETIME *in_stack_00000004;
  LPWORD in_stack_00000008;
  LPWORD in_stack_0000000c;
  
                    /* WARNING: Could not recover jumptable at 0x00405cc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  FileTimeToDosDateTime(in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  return;
}



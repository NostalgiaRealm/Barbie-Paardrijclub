
/* ==== FUN_00405ebe @ 00405ebe ==== 
 * signature: undefined __register FUN_00405ebe(void)
 * body: 00405ebe-00405ebf
 */

void FUN_00405ebe(void)

{
  HANDLE in_stack_00000004;
  FILETIME *in_stack_00000008;
  FILETIME *in_stack_0000000c;
  FILETIME *in_stack_00000010;
  
                    /* WARNING: Could not recover jumptable at 0x00405ec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetFileTime(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010);
  return;
}



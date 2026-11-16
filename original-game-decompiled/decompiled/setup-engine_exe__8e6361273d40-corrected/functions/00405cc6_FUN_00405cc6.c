
/* ==== FUN_00405cc6 @ 00405cc6 ==== 
 * signature: undefined __register FUN_00405cc6(void)
 * body: 00405cc6-00405cc7
 */

void FUN_00405cc6(void)

{
  FILETIME *in_stack_00000004;
  LPFILETIME in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x00405cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  FileTimeToLocalFileTime(in_stack_00000004,in_stack_00000008);
  return;
}



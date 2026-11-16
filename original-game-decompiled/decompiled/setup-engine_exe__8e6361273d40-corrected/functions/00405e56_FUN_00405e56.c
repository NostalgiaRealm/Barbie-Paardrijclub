
/* ==== FUN_00405e56 @ 00405e56 ==== 
 * signature: undefined __register FUN_00405e56(void)
 * body: 00405e56-00405e57
 */

void FUN_00405e56(void)

{
  FILETIME *in_stack_00000004;
  LPFILETIME in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x00405e58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LocalFileTimeToFileTime(in_stack_00000004,in_stack_00000008);
  return;
}



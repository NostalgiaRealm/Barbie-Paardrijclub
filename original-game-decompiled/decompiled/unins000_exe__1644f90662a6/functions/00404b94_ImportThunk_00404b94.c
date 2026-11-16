
/* ==== ImportThunk_00404b94 @ 00404b94 ==== 
 * signature: undefined __register ImportThunk_00404b94(void)
 * body: 00404b94-00404b99
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f230
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f230 */

void ImportThunk_00404b94(void)

{
  LPCSTR in_stack_00000004;
  LPCSTR in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x00404b94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MoveFileA(in_stack_00000004,in_stack_00000008);
  return;
}



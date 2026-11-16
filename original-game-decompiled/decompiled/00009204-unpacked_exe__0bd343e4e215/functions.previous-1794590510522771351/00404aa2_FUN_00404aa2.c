
/* ==== FUN_00404aa2 @ 00404aa2 ==== 
 * signature: undefined __register FUN_00404aa2(void)
 * body: 00404aa2-00404aa3
 */

void FUN_00404aa2(void)

{
  LPCSTR in_stack_00000004;
  LPWIN32_FIND_DATAA in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x00404aa4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  FindFirstFileA(in_stack_00000004,in_stack_00000008);
  return;
}



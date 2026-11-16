
/* ==== FUN_00405cd6 @ 00405cd6 ==== 
 * signature: undefined __register FUN_00405cd6(void)
 * body: 00405cd6-00405cd7
 */

void FUN_00405cd6(void)

{
  LPCSTR in_stack_00000004;
  LPWIN32_FIND_DATAA in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x00405cd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  FindFirstFileA(in_stack_00000004,in_stack_00000008);
  return;
}



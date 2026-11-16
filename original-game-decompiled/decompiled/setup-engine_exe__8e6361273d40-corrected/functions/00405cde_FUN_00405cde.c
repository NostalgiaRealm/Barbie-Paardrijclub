
/* ==== FUN_00405cde @ 00405cde ==== 
 * signature: undefined __register FUN_00405cde(void)
 * body: 00405cde-00405cdf
 */

void FUN_00405cde(void)

{
  HANDLE in_stack_00000004;
  LPWIN32_FIND_DATAA in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x00405ce0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  FindNextFileA(in_stack_00000004,in_stack_00000008);
  return;
}




/* ==== FUN_0042ce22 @ 0042ce22 ==== 
 * signature: undefined __register FUN_0042ce22(void)
 * body: 0042ce22-0042ce23
 */

void FUN_0042ce22(void)

{
  LPCSTR in_stack_00000004;
  DWORD in_stack_00000008;
  SHFILEINFOA *in_stack_0000000c;
  UINT in_stack_00000010;
  UINT in_stack_00000014;
  
                    /* WARNING: Could not recover jumptable at 0x0042ce24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SHGetFileInfoA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                 in_stack_00000014);
  return;
}



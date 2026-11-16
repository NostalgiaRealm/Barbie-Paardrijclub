
/* ==== FUN_00404a02 @ 00404a02 ==== 
 * signature: undefined __register FUN_00404a02(void)
 * body: 00404a02-00404a03
 */

void FUN_00404a02(void)

{
  HANDLE in_stack_00000004;
  TOKEN_INFORMATION_CLASS in_stack_00000008;
  LPVOID in_stack_0000000c;
  DWORD in_stack_00000010;
  PDWORD in_stack_00000014;
  
                    /* WARNING: Could not recover jumptable at 0x00404a04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetTokenInformation(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                      in_stack_00000014);
  return;
}



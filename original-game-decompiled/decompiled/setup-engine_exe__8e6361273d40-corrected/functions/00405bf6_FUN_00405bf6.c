
/* ==== FUN_00405bf6 @ 00405bf6 ==== 
 * signature: undefined __register FUN_00405bf6(void)
 * body: 00405bf6-00405bf7
 */

void FUN_00405bf6(void)

{
  HANDLE in_stack_00000004;
  TOKEN_INFORMATION_CLASS in_stack_00000008;
  LPVOID in_stack_0000000c;
  DWORD in_stack_00000010;
  PDWORD in_stack_00000014;
  
                    /* WARNING: Could not recover jumptable at 0x00405bf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetTokenInformation(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                      in_stack_00000014);
  return;
}



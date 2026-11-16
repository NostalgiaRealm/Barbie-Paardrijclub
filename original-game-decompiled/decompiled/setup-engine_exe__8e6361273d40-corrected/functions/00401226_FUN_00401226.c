
/* ==== FUN_00401226 @ 00401226 ==== 
 * signature: undefined __register FUN_00401226(void)
 * body: 00401226-00401227
 */

void FUN_00401226(void)

{
  LPCSTR in_stack_00000004;
  DWORD in_stack_00000008;
  DWORD in_stack_0000000c;
  LPSECURITY_ATTRIBUTES in_stack_00000010;
  DWORD in_stack_00000014;
  DWORD in_stack_00000018;
  HANDLE in_stack_0000001c;
  
                    /* WARNING: Could not recover jumptable at 0x00401228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CreateFileA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
              in_stack_00000014,in_stack_00000018,in_stack_0000001c);
  return;
}



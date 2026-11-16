
/* ==== FUN_00404a8a @ 00404a8a ==== 
 * signature: undefined __register FUN_00404a8a(void)
 * body: 00404a8a-00404a8b
 */

void FUN_00404a8a(void)

{
  LPCSTR in_stack_00000004;
  LPSTR in_stack_00000008;
  LPSECURITY_ATTRIBUTES in_stack_0000000c;
  LPSECURITY_ATTRIBUTES in_stack_00000010;
  BOOL in_stack_00000014;
  DWORD in_stack_00000018;
  LPVOID in_stack_0000001c;
  LPCSTR in_stack_00000020;
  LPSTARTUPINFOA in_stack_00000024;
  LPPROCESS_INFORMATION in_stack_00000028;
  
                    /* WARNING: Could not recover jumptable at 0x00404a8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CreateProcessA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                 in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
                 in_stack_00000024,in_stack_00000028);
  return;
}



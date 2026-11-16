
/* ==== FUN_00404a42 @ 00404a42 ==== 
 * signature: undefined __register FUN_00404a42(void)
 * body: 00404a42-00404a43
 */

void FUN_00404a42(void)

{
  HKEY in_stack_00000004;
  DWORD in_stack_00000008;
  LPSTR in_stack_0000000c;
  LPDWORD in_stack_00000010;
  LPDWORD in_stack_00000014;
  LPSTR in_stack_00000018;
  LPDWORD in_stack_0000001c;
  PFILETIME in_stack_00000020;
  
                    /* WARNING: Could not recover jumptable at 0x00404a44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RegEnumKeyExA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020);
  return;
}



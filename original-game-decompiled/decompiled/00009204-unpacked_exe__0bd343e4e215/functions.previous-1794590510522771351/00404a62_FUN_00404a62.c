
/* ==== FUN_00404a62 @ 00404a62 ==== 
 * signature: undefined __register FUN_00404a62(void)
 * body: 00404a62-00404a63
 */

void FUN_00404a62(void)

{
  HKEY in_stack_00000004;
  LPCSTR in_stack_00000008;
  LPDWORD in_stack_0000000c;
  LPDWORD in_stack_00000010;
  LPBYTE in_stack_00000014;
  LPDWORD in_stack_00000018;
  
                    /* WARNING: Could not recover jumptable at 0x00404a64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RegQueryValueExA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                   in_stack_00000014,in_stack_00000018);
  return;
}



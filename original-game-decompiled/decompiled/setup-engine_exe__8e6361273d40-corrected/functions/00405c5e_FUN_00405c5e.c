
/* ==== FUN_00405c5e @ 00405c5e ==== 
 * signature: undefined __register FUN_00405c5e(void)
 * body: 00405c5e-00405c5f
 */

void FUN_00405c5e(void)

{
  HKEY in_stack_00000004;
  LPCSTR in_stack_00000008;
  LPDWORD in_stack_0000000c;
  LPDWORD in_stack_00000010;
  LPBYTE in_stack_00000014;
  LPDWORD in_stack_00000018;
  
                    /* WARNING: Could not recover jumptable at 0x00405c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RegQueryValueExA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                   in_stack_00000014,in_stack_00000018);
  return;
}




/* ==== FUN_00404672 @ 00404672 ==== 
 * signature: undefined __register FUN_00404672(void)
 * body: 00404672-00404673
 */

void FUN_00404672(void)

{
  HKEY in_stack_00000004;
  LPCSTR in_stack_00000008;
  DWORD in_stack_0000000c;
  REGSAM in_stack_00000010;
  PHKEY in_stack_00000014;
  
                    /* WARNING: Could not recover jumptable at 0x00404674. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RegOpenKeyExA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                in_stack_00000014);
  return;
}



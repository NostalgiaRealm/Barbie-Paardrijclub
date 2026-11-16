
/* ==== FUN_00405c4e @ 00405c4e ==== 
 * signature: undefined __register FUN_00405c4e(void)
 * body: 00405c4e-00405c4f
 */

void FUN_00405c4e(void)

{
  HKEY in_stack_00000004;
  LPCSTR in_stack_00000008;
  DWORD in_stack_0000000c;
  REGSAM in_stack_00000010;
  PHKEY in_stack_00000014;
  
                    /* WARNING: Could not recover jumptable at 0x00405c50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RegOpenKeyExA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                in_stack_00000014);
  return;
}



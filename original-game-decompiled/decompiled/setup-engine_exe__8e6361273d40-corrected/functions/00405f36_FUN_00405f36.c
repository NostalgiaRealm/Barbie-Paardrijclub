
/* ==== FUN_00405f36 @ 00405f36 ==== 
 * signature: undefined __register FUN_00405f36(void)
 * body: 00405f36-00405f37
 */

void FUN_00405f36(void)

{
  DWORD in_stack_00000004;
  DWORD in_stack_00000008;
  DWORD in_stack_0000000c;
  LPNETRESOURCEA in_stack_00000010;
  LPHANDLE in_stack_00000014;
  
                    /* WARNING: Could not recover jumptable at 0x00405f38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  WNetOpenEnumA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                in_stack_00000014);
  return;
}



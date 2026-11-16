
/* ==== FUN_00405da6 @ 00405da6 ==== 
 * signature: undefined __register FUN_00405da6(void)
 * body: 00405da6-00405da7
 */

void FUN_00405da6(void)

{
  LPCSTR in_stack_00000004;
  LPCSTR in_stack_00000008;
  LPCSTR in_stack_0000000c;
  LPSTR in_stack_00000010;
  DWORD in_stack_00000014;
  LPCSTR in_stack_00000018;
  
                    /* WARNING: Could not recover jumptable at 0x00405da8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetPrivateProfileStringA
            (in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
             in_stack_00000014,in_stack_00000018);
  return;
}



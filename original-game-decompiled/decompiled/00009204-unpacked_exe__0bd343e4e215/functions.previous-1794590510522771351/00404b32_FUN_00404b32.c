
/* ==== FUN_00404b32 @ 00404b32 ==== 
 * signature: undefined __register FUN_00404b32(void)
 * body: 00404b32-00404b33
 */

void FUN_00404b32(void)

{
  LPCSTR in_stack_00000004;
  LPCSTR in_stack_00000008;
  LPCSTR in_stack_0000000c;
  LPSTR in_stack_00000010;
  DWORD in_stack_00000014;
  LPCSTR in_stack_00000018;
  
                    /* WARNING: Could not recover jumptable at 0x00404b34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetPrivateProfileStringA
            (in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
             in_stack_00000014,in_stack_00000018);
  return;
}



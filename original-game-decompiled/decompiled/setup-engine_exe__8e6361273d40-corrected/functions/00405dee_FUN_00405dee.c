
/* ==== FUN_00405dee @ 00405dee ==== 
 * signature: undefined __register FUN_00405dee(void)
 * body: 00405dee-00405def
 */

void FUN_00405dee(void)

{
  LPCSTR in_stack_00000004;
  LPSTR in_stack_00000008;
  DWORD in_stack_0000000c;
  LPDWORD in_stack_00000010;
  LPDWORD in_stack_00000014;
  LPDWORD in_stack_00000018;
  LPSTR in_stack_0000001c;
  DWORD in_stack_00000020;
  
                    /* WARNING: Could not recover jumptable at 0x00405df0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetVolumeInformationA
            (in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
             in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020);
  return;
}



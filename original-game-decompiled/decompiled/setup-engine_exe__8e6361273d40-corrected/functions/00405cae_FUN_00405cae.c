
/* ==== FUN_00405cae @ 00405cae ==== 
 * signature: undefined __register FUN_00405cae(void)
 * body: 00405cae-00405caf
 */

void FUN_00405cae(void)

{
  LPSECURITY_ATTRIBUTES in_stack_00000004;
  SIZE_T in_stack_00000008;
  LPTHREAD_START_ROUTINE in_stack_0000000c;
  LPVOID in_stack_00000010;
  DWORD in_stack_00000014;
  LPDWORD in_stack_00000018;
  
                    /* WARNING: Could not recover jumptable at 0x00405cb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CreateThread(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
               in_stack_00000014,in_stack_00000018);
  return;
}



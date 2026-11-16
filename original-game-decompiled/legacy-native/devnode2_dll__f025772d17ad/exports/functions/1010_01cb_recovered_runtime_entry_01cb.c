
/* ==== recovered_runtime_entry_01cb @ 1010:01cb ==== 
 * signature: undefined __cdecl16far recovered_runtime_entry_01cb(void)
 * body: 1010:01cb-1010:0218
 * note: MOV AX,DS; NOP; INC BP; PUSH BP; MOV BP,SP precedes previously recognized body01da. Analyst recovery name; not an authored symbol.
 */

/* WARNING: Removing unreachable block (ram,0x101001e3) */
/* MOV AX,DS; NOP; INC BP; PUSH BP; MOV BP,SP precedes previously recognized body01da. Analyst
   recovery name; not an authored symbol. */

undefined2 __cdecl16far recovered_runtime_entry_01cb(void)

{
                    /* MOV AX,DS; NOP; INC BP; PUSH BP; MOV BP,SP precedes previously recognized
                       body01da */
  DAT_1020_00df = 1;
  FUN_1010_0242();
  FUN_1010_0242();
  FUN_1010_0374();
  FUN_1010_0374();
  return 0x101;
}



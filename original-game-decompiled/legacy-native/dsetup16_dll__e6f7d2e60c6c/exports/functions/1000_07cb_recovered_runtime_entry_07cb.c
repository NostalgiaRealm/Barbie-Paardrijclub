
/* ==== recovered_runtime_entry_07cb @ 1000:07cb ==== 
 * signature: undefined __cdecl16far recovered_runtime_entry_07cb(void)
 * body: 1000:07cb-1000:0818
 * note: MOV AX,DS; NOP; INC BP; PUSH BP; MOV BP,SP precedes previously recognized body07da. Analyst recovery name; not an authored symbol.
 */

/* WARNING: Removing unreachable block (ram,0x100007e3) */
/* MOV AX,DS; NOP; INC BP; PUSH BP; MOV BP,SP precedes previously recognized body07da. Analyst
   recovery name; not an authored symbol. */

undefined2 __cdecl16far recovered_runtime_entry_07cb(void)

{
                    /* MOV AX,DS; NOP; INC BP; PUSH BP; MOV BP,SP precedes previously recognized
                       body07da */
  DAT_1020_00ef = 1;
  FUN_1000_0842();
  FUN_1000_0842();
  FUN_1000_16ca();
  FUN_1000_12d8();
  return 0x101;
}




/* ==== gap_code_00200156 @ 00200156 ==== 
 * signature: undefined gap_code_00200156(void)
 * body: 00200156-0020015a
 */

void gap_code_00200156(void)

{
  code *pcVar1;
  
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=00be; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)(0);
                    /* WARNING: Read-only address (ram,0x00100884) is written */
  VxD_DDB[0x2c] = 0x10;
  return;
}




/* ==== relocation_candidate_0010070a @ 0010070a ==== 
 * signature: undefined relocation_candidate_0010070a(void)
 * body: 0010070a-00100729;0010072e-00100734
 */

void __regparm3 relocation_candidate_0010070a(uint param_1)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (((param_1 < 0x10) && (*(int *)(BYTE_ARRAY_00100050 + param_1 * 4 + 0x1f0) != 0)) &&
     (-1 < *(int *)(*(int *)(BYTE_ARRAY_00100050 + param_1 * 4 + 0x1f0) + 0xc))) {
                    /* VxD CALL device=0001 service=0010; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x0010072f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_00100050._564_4_)();
  return;
}




/* ==== relocation_candidate_001003d7 @ 001003d7 ==== 
 * signature: undefined relocation_candidate_001003d7(void)
 * body: 001003d7-001003e5;001003ea-001003f0
 */

void __regparm3 relocation_candidate_001003d7(undefined4 param_1,int param_2)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined4 *)(param_2 + 0x40) = 0;
  if (*(int *)(param_2 + 0x30) != 0) {
                    /* VxD CALL device=002a service=000e; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  relocation_candidate_001002f8();
  return;
}



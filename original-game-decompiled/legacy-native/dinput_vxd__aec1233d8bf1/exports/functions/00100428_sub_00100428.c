
/* ==== sub_00100428 @ 00100428 ==== 
 * signature: undefined sub_00100428(void)
 * body: 00100428-00100439;0010043e-00100444;00100449-0010044d
 */

void __regparm3 sub_00100428(undefined4 param_1,int param_2)

{
  code *pcVar1;
  int extraout_EDX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((*(int *)(param_2 + 0x40) == 0) && (*(int *)(param_2 + 0x30) != 0)) {
    *(int *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) + 1;
                    /* VxD CALL device=0001 service=0003; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD CALL device=0001 service=0011; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    *(code **)(extraout_EDX + 0x40) = relocation_candidate_001003d7;
  }
  return;
}



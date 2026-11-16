
/* ==== relocation_candidate_00300418 @ 00300418 ==== 
 * signature: undefined relocation_candidate_00300418(void)
 * body: 00300418-0030041d;00300422-0030043c
 */

void relocation_candidate_00300418(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EBP;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=001c; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  iVar2 = (*pcVar1)();
  uVar3 = sub_003037c7(*(undefined2 *)(unaff_EBP + 0x14));
  *(undefined4 *)(iVar2 + 0x2c) = uVar3;
  *(short *)(unaff_EBP + 0x1c) = (short)uVar3;
  *(short *)(unaff_EBP + 0x14) = (short)((uint)uVar3 >> 0x10);
  return;
}



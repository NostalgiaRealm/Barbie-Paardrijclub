
/* ==== relocation_candidate_00100118 @ 00100118 ==== 
 * signature: undefined relocation_candidate_00100118(void)
 * body: 00100118-00100186
 */

void relocation_candidate_00100118(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EBP;
  uint unaff_ESI;
  int unaff_EDI;
  undefined2 in_stack_000000a0;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  out(0x43,0);
  uVar1 = in(0x40);
  uVar2 = in(0x40);
  uVar6 = (uint)CONCAT11(uVar2,uVar1);
  uVar7 = (uint)CONCAT11(uVar2,uVar1);
  do {
    while( true ) {
      uVar1 = in(in_stack_000000a0);
      uVar3 = CONCAT31((int3)(uVar6 >> 8),uVar1) & unaff_ESI;
      *(int *)(unaff_EBP + uVar3 * 4) = unaff_EDI;
      if (uVar3 == 0) {
        return;
      }
      out(0x43,0);
      uVar1 = in(0x40);
      uVar2 = in(0x40);
      uVar5 = (uint)CONCAT11(uVar2,uVar1);
      uVar4 = uVar7 - uVar5 & 0x3ff;
      uVar6 = uVar4;
      uVar7 = uVar5;
      if ((uVar4 <= DAT_00400008) ||
         (uVar5 = -(uVar4 - 0x400), uVar6 = DAT_00400010,
         DAT_00400008 <= uVar5 && -DAT_00400008 != uVar4 - 0x400)) break;
      unaff_EDI = unaff_EDI + uVar5;
      *(int *)(unaff_EBP + uVar3 * 4) = unaff_EDI;
      uVar6 = uVar5;
      if (unaff_EDI < 0) {
        return;
      }
    }
    unaff_EDI = unaff_EDI - uVar6;
  } while (-1 < unaff_EDI);
  return;
}



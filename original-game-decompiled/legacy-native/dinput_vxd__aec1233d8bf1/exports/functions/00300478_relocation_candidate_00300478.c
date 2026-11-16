
/* ==== relocation_candidate_00300478 @ 00300478 ==== 
 * signature: undefined relocation_candidate_00300478(void)
 * body: 00300478-00300479;0030047e-003004a1
 */

undefined4 relocation_candidate_00300478(void)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pcVar1 = (code *)swi(0x20);
  uVar2 = (*pcVar1)();
  if (0x209 < uVar2) {
    if (*(int *)(*(int *)(unaff_ESI + 0x10) + 0xc) != 0) {
      relocation_candidate_0020007c();
    }
    uVar3 = FUN_003001c1();
    return uVar3;
  }
  return 0x77;
}



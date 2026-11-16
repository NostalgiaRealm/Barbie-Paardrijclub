
/* ==== FUN_003001c1 @ 003001c1 ==== 
 * signature: undefined FUN_003001c1(void)
 * body: 003001c1-003001e6
 */

int FUN_003001c1(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_ESI;
  int unaff_EDI;
  bool bVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((*(int *)(unaff_EDI + 0x1c) == 0) && (iVar1 = sub_00300150(), iVar1 != 0)) {
    return iVar1;
  }
  bVar3 = false;
  uVar2 = relocation_candidate_001002c6();
  if (!bVar3) {
    **(undefined4 **)(unaff_ESI + 0x18) = uVar2;
    return 0;
  }
  return 8;
}



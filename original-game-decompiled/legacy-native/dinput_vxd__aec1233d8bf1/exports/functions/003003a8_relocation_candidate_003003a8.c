
/* ==== relocation_candidate_003003a8 @ 003003a8 ==== 
 * signature: undefined relocation_candidate_003003a8(void)
 * body: 003003a8-003003dc;003003e5-003003fc
 */

undefined4 relocation_candidate_003003a8(void)

{
  undefined4 uVar1;
  int in_ECX;
  uint uVar2;
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (in_ECX == 0) {
    return 0;
  }
  uVar2 = in_ECX - 0x100;
  if (uVar2 < 0x11) {
    if ((*(uint *)(unaff_ESI + 0x14) == (uint)*(ushort *)(BYTE_ARRAY_00300320 + uVar2 * 8 + 4)) &&
       (*(uint *)(unaff_ESI + 0x1c) == (uint)*(ushort *)(BYTE_ARRAY_00300320 + uVar2 * 8 + 6))) {
      **(uint **)(unaff_ESI + 0x20) = (uint)*(ushort *)(BYTE_ARRAY_00300320 + uVar2 * 8 + 6);
                    /* WARNING: Could not recover jumptable at 0x003003d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(BYTE_ARRAY_00300320 + uVar2 * 8))();
      return uVar1;
    }
    return 0x57;
  }
  if (*(int *)(unaff_ESI + 0xc) == -1) {
    relocation_candidate_00100395();
  }
  return 1;
}



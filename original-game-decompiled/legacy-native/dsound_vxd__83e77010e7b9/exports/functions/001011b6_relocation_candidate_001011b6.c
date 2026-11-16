
/* ==== relocation_candidate_001011b6 @ 001011b6 ==== 
 * signature: undefined relocation_candidate_001011b6(void)
 * body: 001011b6-001011ed
 */

bool relocation_candidate_001011b6(int *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = param_2 * 0x78;
  if ((((param_1 < *(int **)(BYTE_ARRAY_0010029c + iVar1 + 0x130)) ||
       (*(int **)(BYTE_ARRAY_0010029c + iVar1 + 300) < param_1)) || (*param_1 != 0x74)) ||
     ((BYTE_ARRAY_0010029c[iVar1 + 0x11c] & 1) == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = param_1[0x18] == param_2;
  }
  return bVar2;
}



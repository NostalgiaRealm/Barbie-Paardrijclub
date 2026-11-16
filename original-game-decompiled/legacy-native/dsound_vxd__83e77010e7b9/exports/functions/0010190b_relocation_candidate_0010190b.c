
/* ==== relocation_candidate_0010190b @ 0010190b ==== 
 * signature: undefined relocation_candidate_0010190b(void)
 * body: 0010190b-001019ac
 */

undefined4
relocation_candidate_0010190b
          (undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  undefined1 local_c [4];
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 8;
  *param_3 = 0x80070057;
  if (((param_2 == 8) && (param_4 == 8)) && (param_1 != (undefined4 *)0x0)) {
    uVar1 = sub_00100d64(*param_1);
    if (uVar1 < 9) {
      sub_00100dce(param_1[1],&local_8,local_c);
      if (local_8 != -1) {
        iVar2 = *(int *)(BYTE_ARRAY_0010029c + uVar1 * 0x78 + 0x128) + local_8 * 0xb4;
        if ((*(byte *)(iVar2 + 0x24) & 0x40) == 0) {
          if (*(int *)(BYTE_ARRAY_0010029c + uVar1 * 0x78 + 0x13c) == 0) {
            *param_3 = 0x80004001;
          }
          else {
            param_3[1] = *(undefined4 *)(iVar2 + 0x88);
            *param_3 = 0;
          }
        }
        else {
          *param_3 = 0x80004001;
        }
      }
    }
  }
  return 0;
}




/* ==== sub_00301981 @ 00301981 ==== 
 * signature: undefined sub_00301981(void)
 * body: 00301981-003019f9
 */

undefined4 sub_00301981(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_110 [260];
  undefined1 local_c [4];
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  relocation_candidate_0020007c(local_110,s_Joystick_dConfiguration_004001dc,param_1 + 1);
  local_8 = 0x70;
  iVar2 = relocation_candidate_00200074(param_2,local_110,0,local_c,param_3,&local_8);
  if (iVar2 == 0) {
    if (((param_3[2] & 1) != 0) && (uVar1 = *param_3, (uVar1 & 0x80000) == 0)) {
      *param_3 = uVar1 | 0x80000;
      *param_3 = uVar1 & 0xff8fffff | 0x80000;
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 2;
  }
  return uVar3;
}



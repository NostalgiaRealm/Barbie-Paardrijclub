
/* ==== sub_0010110e @ 0010110e ==== 
 * signature: undefined sub_0010110e(void)
 * body: 0010110e-0010116f
 */

undefined4
sub_0010110e(uint param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((param_1 < 0x500) || (0x51a < param_1)) {
    local_8 = 1;
  }
  else {
    sub_00101109(param_1 - 0x500);
    if (param_4 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = 0;
      (**(code **)(BYTE_ARRAY_0010029c + (param_1 - 0x500) * 4 + 0x57c))
                (param_2,param_3,param_4,param_5,&local_8);
    }
  }
  return local_8;
}



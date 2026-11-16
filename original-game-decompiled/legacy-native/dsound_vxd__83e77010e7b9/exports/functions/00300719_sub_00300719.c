
/* ==== sub_00300719 @ 00300719 ==== 
 * signature: undefined sub_00300719(void)
 * body: 00300719-003007f8
 */

void sub_00300719(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int *in_ECX;
  undefined1 local_c [4];
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x4c);
  if ((param_2 < iVar1) && (*(int *)(param_1 + 0x50) <= param_2)) {
    if ((*(byte *)(param_1 + 0x58) & 1) == 0) {
      if (((param_4 == 0) || (param_3 < param_2)) || (iVar1 <= param_3)) {
        if ((*(int *)(param_1 + 0x24) == 2) && (*(int *)(param_1 + 0x48) <= param_2)) {
          *(undefined4 *)(param_1 + 0x24) = 3;
        }
        *(int *)(param_1 + 0x50) = param_2;
      }
      else {
        *(undefined4 *)(param_1 + 0x20) = 3;
        sub_003008b8(param_1,param_2,param_3,iVar1 - param_3,param_5);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 3;
      sub_003008b8(param_1,param_2,param_3,0,param_5);
    }
  }
  else {
    local_8 = *(uint *)(param_1 + 0x28) & 0xffff01ff;
    sub_003015bb(0,local_c);
    (**(code **)(*in_ECX + 0x18))(param_1);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    if (local_8._1_1_ == '\0') {
      sub_00301609();
    }
    else {
      (**(code **)(*in_ECX + 0x14))(param_1);
      sub_00300c6d(param_1,param_2,param_3,param_4,param_5);
    }
  }
  return;
}



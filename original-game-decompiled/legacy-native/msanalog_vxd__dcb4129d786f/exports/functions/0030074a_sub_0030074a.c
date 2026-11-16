
/* ==== sub_0030074a @ 0030074a ==== 
 * signature: undefined sub_0030074a(void)
 * body: 0030074a-00300877
 */

undefined4 sub_0030074a(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_24 [16];
  undefined1 local_14 [16];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (BYTE_ARRAY_00100000._4_4_ == 0) {
    uVar1 = 0x80004005;
  }
  else {
    iVar2 = sub_00300020(param_2,*(undefined4 *)(param_1 + 0x10),param_3,local_24,DAT_00400004);
    if (iVar2 == 0) {
      uVar1 = 0x80004005;
    }
    else {
      uVar1 = 0;
      if ((uint)BYTE_ARRAY_00100000._8_4_ < 2) {
        sub_003005cc(param_1 + 0x28,local_24,param_2);
      }
      else if (BYTE_ARRAY_00100000._8_4_ == 2) {
        sub_003005bc(local_24);
        sub_003005cc(param_1 + 0x28,local_24,param_2);
      }
      else if (BYTE_ARRAY_00100000._8_4_ == 3) {
        sub_003005bc(local_24);
        sub_003005bc(local_14);
        uVar1 = sub_003005f3(param_1 + 0x28,local_24,param_2,param_1 + 0x58);
      }
      else if (BYTE_ARRAY_00100000._8_4_ == 4) {
        sub_00300596(local_24);
        sub_003005cc(param_1 + 0x28,local_24,param_2);
      }
      else if (BYTE_ARRAY_00100000._8_4_ == 5) {
        sub_00300596(local_24);
        sub_00300596(local_14);
        uVar1 = sub_003006dc(param_1 + 0x28,local_24,param_2);
      }
    }
  }
  return uVar1;
}



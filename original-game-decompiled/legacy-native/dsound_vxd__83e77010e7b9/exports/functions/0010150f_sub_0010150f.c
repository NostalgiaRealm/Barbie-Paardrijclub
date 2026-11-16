
/* ==== sub_0010150f @ 0010150f ==== 
 * signature: undefined sub_0010150f(void)
 * body: 0010150f-001015d7
 */

undefined4 sub_0010150f(int *param_1,int param_2,int *param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  undefined1 local_24 [4];
  int local_20 [3];
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  param_3[1] = 0;
  *param_3 = -0x7ff8ffa9;
  *param_5 = 8;
  if ((((param_2 == 0x14) && (param_4 == 8)) && (param_1 != (int *)0x0)) &&
     (((*param_1 - 1U < 9 &&
       (iVar1 = (*param_1 - 1U) * 0x78, (BYTE_ARRAY_0010029c[iVar1 + 0x11c] & 1) != 0)) &&
      (param_1[1] != 0)))) {
    local_20[1] = 0x80;
    local_14 = 0;
    local_10 = 0;
    *(int *)(BYTE_ARRAY_0010029c + iVar1 + 0x150) =
         *(int *)(BYTE_ARRAY_0010029c + iVar1 + 0x150) + 1;
    local_20[2] = param_1[1];
    local_20[0] = *param_1 + 4;
    local_c = param_1[4];
    sub_00102942(local_20,0x18,&local_8,4,local_24);
    if (local_8 == 0) {
      iVar1 = *param_1;
      *param_3 = 0;
      param_3[1] = iVar1 + 4;
    }
    else {
      *(int *)(BYTE_ARRAY_0010029c + iVar1 + 0x150) =
           *(int *)(BYTE_ARRAY_0010029c + iVar1 + 0x150) + -1;
      *param_3 = local_8;
    }
  }
  return 0;
}



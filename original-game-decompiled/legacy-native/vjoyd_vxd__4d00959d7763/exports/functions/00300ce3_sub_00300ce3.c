
/* ==== sub_00300ce3 @ 00300ce3 ==== 
 * signature: undefined sub_00300ce3(void)
 * body: 00300ce3-00300e73
 */

undefined4 sub_00300ce3(uint param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (param_1 == 0xffffffff) {
    if (param_4 == (int *)0x0) {
      return 0x80004005;
    }
    if (*param_4 != 0x2c) {
      return 0x80004005;
    }
    if (param_4[1] != 1) {
      return 0x80004005;
    }
    sub_003009b3(param_4);
  }
  else if ((DAT_0040012c != (int *)0x0) && (((uint)param_4 & param_3 & param_2 & param_1) != 0)) {
    iVar1 = relocation_candidate_00200000(0x14,0x200);
    DAT_0040012c[1] = iVar1;
    if (DAT_0040012c[1] != 0) {
      uVar2 = relocation_candidate_00200000(0x38,0x201);
      *(undefined4 *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) = uVar2;
      if (*(int *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) != 0) {
        *(undefined4 *)(*DAT_0040012c + 4) = 1;
        *(uint *)(DAT_0040012c[1] + 4) = param_1;
        *(uint *)(DAT_0040012c[1] + 8) = param_3;
        *(uint *)DAT_0040012c[1] = param_2;
        *(int **)(DAT_0040012c[1] + 0xc) = param_4;
        iVar1 = (**(code **)(DAT_0040012c[1] + 8))(BYTE_ARRAY_00100000._0_4_,&local_10);
        if (iVar1 == 0) {
          return 0;
        }
        *(undefined4 *)
         (*(int *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) + 8) = local_10;
        *(undefined4 *)
         (*(int *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) + 0x10) = local_c
        ;
        *(undefined4 *)
         (*(int *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) + 0x10) = local_c
        ;
        return 0;
      }
    }
    if (DAT_0040012c[1] != 0) {
      relocation_candidate_00200008(DAT_0040012c[1],0);
    }
    DAT_0040012c[1] = (int)&PTR_relocation_candidate_003004b9_00400130;
  }
  return 0;
}



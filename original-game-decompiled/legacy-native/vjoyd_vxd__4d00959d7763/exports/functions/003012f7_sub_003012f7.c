
/* ==== sub_003012f7 @ 003012f7 ==== 
 * signature: undefined sub_003012f7(void)
 * body: 003012f7-003013fe
 */

int sub_003012f7(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar5 = -0x7fffbffb;
  piVar4 = DAT_00400128;
  if (DAT_00400128 != (int *)0x0) {
    do {
      if (piVar4[1] == *(int *)(*(int *)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xec8) + 0x24))
      break;
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  if (piVar4 != (int *)0x0) {
    if (piVar4[7] == 0) {
      piVar4[8] = 1;
      piVar4[7] = *(int *)(**(int **)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xec4) + 0xc);
      if (piVar4[4] == 1) {
        (*(code *)**(undefined4 **)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xecc))
                  (1,piVar4[5],piVar4[1],0,0);
      }
    }
    else {
      piVar4[8] = piVar4[8] + 1;
    }
    iVar3 = param_1 * 0x18;
    if ((BYTE_ARRAY_00100000[iVar3 + 0xec0] & 0x80) == 0) {
      uVar2 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar3 + 0xecc) + 0xc))(param_1,1);
      iVar5 = ~uVar2 << 0x1f;
    }
    else {
      local_1c = 0x18;
      puVar1 = *(undefined4 **)(BYTE_ARRAY_00100000 + iVar3 + 0xec8);
      local_18 = 1;
      local_14 = *puVar1;
      local_10 = piVar4[1];
      local_c = puVar1[1];
      local_8 = puVar1[2];
      iVar5 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar3 + 0xecc) + 8))(param_1,&local_1c);
    }
    if (iVar5 < 0) {
      if ((BYTE_ARRAY_00100000[iVar3 + 0xec0] & 0x80) == 0) {
        (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar3 + 0xecc) + 0xc))(param_1,0);
      }
    }
    else {
      BYTE_ARRAY_00100000[iVar3 + 0xec3] = BYTE_ARRAY_00100000[iVar3 + 0xec3] | 0xa0;
    }
  }
  return iVar5;
}



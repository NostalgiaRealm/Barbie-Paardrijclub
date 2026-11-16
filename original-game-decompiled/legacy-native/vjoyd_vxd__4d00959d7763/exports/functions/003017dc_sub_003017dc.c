
/* ==== sub_003017dc @ 003017dc ==== 
 * signature: undefined sub_003017dc(void)
 * body: 003017dc-0030187c
 */

int sub_003017dc(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar5 = param_1 * 0x18;
  puVar1 = (uint *)(BYTE_ARRAY_00100000 + iVar5 + 0xec0);
  if ((*puVar1 & 0x80) == 0) {
    uVar4 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar5 + 0xecc) + 0xc))(param_1,1);
    iVar3 = ~uVar4 << 0x1f;
  }
  else {
    local_1c = 0x18;
    puVar2 = *(undefined4 **)(BYTE_ARRAY_00100000 + iVar5 + 0xec8);
    local_18 = 1;
    local_14 = *puVar2;
    local_10 = puVar2[9];
    local_8 = puVar2[2];
    local_c = puVar2[1];
    iVar3 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar5 + 0xecc) + 8))(param_1,&local_1c);
  }
  if (iVar3 < 0) {
    if ((*puVar1 & 0x80) == 0) {
      (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar5 + 0xecc) + 0xc))(param_1,0);
    }
  }
  else {
    uVar4 = *puVar1;
    *puVar1 = uVar4 | 0x80000000;
    *puVar1 = uVar4 & 0xdfffffff | 0x80000000;
  }
  return iVar3;
}



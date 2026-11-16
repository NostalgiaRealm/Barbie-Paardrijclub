
/* ==== sub_00301883 @ 00301883 ==== 
 * signature: undefined sub_00301883(void)
 * body: 00301883-00301980
 */

undefined4 sub_00301883(uint param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 uStackY_40;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar4 = param_1 * 0x18;
  local_8 = 0;
  if ((BYTE_ARRAY_00100000[iVar4 + 0xec0] & 0x80) == 0) {
    iVar4 = *(int *)(BYTE_ARRAY_00100000 + iVar4 + 0xec4);
    local_c = param_1;
    if (param_2 == 0) {
      local_c = 0xf;
    }
    uVar8 = (param_2 == 0) - 1 & param_1;
    if ((int)uVar8 <= (int)local_c) {
      iVar5 = uVar8 * 0x18 + 0x100ec0;
      puVar6 = &stack0xffffffd4;
      do {
        puVar7 = puVar6;
        if (((*(byte *)(iVar5 + 3) & 0x80) != 0) && (*(int *)(iVar5 + 4) == iVar4)) {
          if ((int)uVar8 < (int)param_1) {
            local_8 = 1;
          }
          *(undefined4 *)(puVar6 + -4) = 0;
          iVar2 = *(int *)(iVar5 + 0xc);
          puVar7 = puVar6 + -8;
          *(uint *)(puVar6 + -8) = uVar8;
          pcVar3 = *(code **)(iVar2 + 0xc);
          *(undefined4 *)(puVar6 + -0xc) = 0x301954;
          (*pcVar3)();
          if ((*(byte *)(iVar5 + 3) & 0x20) != 0) {
            *(uint *)(puVar6 + -0xc) = uVar8;
            *(undefined4 *)(puVar6 + -0x10) = 0x301960;
            sub_003012a4();
          }
          *(undefined4 *)(puVar6 + -0xc) = 1;
          *(int *)(puVar6 + -0x10) = iVar5;
          *(undefined4 *)(puVar6 + -0x14) = 0x30196b;
          sub_0030119f();
        }
        iVar5 = iVar5 + 0x18;
        uVar8 = uVar8 + 1;
        puVar6 = puVar7;
      } while ((int)uVar8 <= (int)local_c);
    }
  }
  else {
    local_20 = 0x18;
    puVar1 = *(undefined4 **)(BYTE_ARRAY_00100000 + iVar4 + 0xec8);
    local_1c = 2;
    local_18 = *puVar1;
    local_14 = puVar1[9];
    local_c = puVar1[2];
    local_10 = puVar1[1];
    (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar4 + 0xecc) + 8))(param_1,&local_20);
    if ((BYTE_ARRAY_00100000[iVar4 + 0xec3] & 0x20) != 0) {
      sub_003012a4(param_1);
    }
    sub_0030119f(BYTE_ARRAY_00100000 + iVar4 + 0xec0,1);
  }
  return local_8;
}



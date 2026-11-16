
/* ==== sub_003033d0 @ 003033d0 ==== 
 * signature: undefined sub_003033d0(void)
 * body: 003033d0-0030356b
 */

int sub_003033d0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined **ppuVar5;
  int iVar6;
  int *piVar7;
  undefined1 local_dc [92];
  short local_80;
  ushort local_7e;
  ushort local_56;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar7 = DAT_00400128;
  if (DAT_00400128 != (int *)0x0) {
    do {
      if (piVar7[1] == param_3) break;
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
    if (piVar7 != (int *)0x0) {
      if (param_1 == 1) {
        puVar1 = (uint *)(piVar7 + 4);
        *puVar1 = 1;
        piVar7[5] = param_2;
        iVar3 = relocation_candidate_002000f4(local_dc,param_3,0);
        if (iVar3 == 0) {
          if (local_80 == 0) {
            piVar7[6] = -1;
          }
          else {
            iVar3 = piVar7[2];
            if (iVar3 == 0) {
              piVar7[6] = (uint)local_7e;
              if (piVar7[3] == 0) {
                if ((*puVar1 & 4) != 0) {
                  uVar4 = *puVar1 & 0xfffffffb;
                  *puVar1 = uVar4;
                  if ((local_7e < 0x200) || (0x210 < (uint)local_7e + (uint)local_56)) {
                    *puVar1 = uVar4 | 8;
                  }
                }
              }
              else if ((local_7e < 0x200) || (0x210 < (uint)local_7e + (uint)local_56)) {
                *(byte *)puVar1 = (byte)*puVar1 | 4;
              }
            }
            else if ((local_7e < 0x200) || (0x210 < (uint)local_7e + (uint)local_56)) {
              piVar7[6] = -1;
            }
            else {
              while (iVar3 != 0) {
                piVar2 = (int *)piVar7[2];
                piVar7[2] = *piVar2;
                relocation_candidate_00200008(piVar2,0);
                iVar3 = piVar7[2];
              }
              piVar7[6] = (uint)local_7e;
            }
          }
        }
        else {
          piVar7[6] = -1;
        }
        iVar3 = 0;
      }
      else if (((param_1 == 2) || (param_1 == 4)) || (iVar3 = 1, param_1 == 0xd)) {
        iVar3 = 0;
        piVar7[4] = 0;
      }
      iVar6 = 0;
      ppuVar5 = (undefined **)0x100ec0;
      while ((((uint)*ppuVar5 & 0x80000000) == 0 || (*(int *)(ppuVar5[2] + 0x24) != param_3))) {
        ppuVar5 = ppuVar5 + 6;
        iVar6 = iVar6 + 1;
        if (VxD_service_table <= ppuVar5) {
          return iVar3;
        }
      }
      iVar6 = (*(code *)**(undefined4 **)(BYTE_ARRAY_00100000 + iVar6 * 0x18 + 0xecc))
                        (param_1,param_2,param_3,param_4,param_5);
      if (iVar3 != 1) {
        if (iVar3 != 0) {
          return iVar3;
        }
        if (iVar6 == 1) {
          return 0;
        }
      }
      return iVar6;
    }
  }
  return 0x13;
}



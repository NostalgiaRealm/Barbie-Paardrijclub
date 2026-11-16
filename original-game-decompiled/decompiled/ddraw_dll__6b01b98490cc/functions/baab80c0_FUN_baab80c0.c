
/* ==== FUN_baab80c0 @ baab80c0 ==== 
 * signature: undefined4 __cdecl FUN_baab80c0(uint param_1, uint param_2, int param_3, int param_4)
 * body: baab80c0-baab8325
 */

undefined4 __cdecl FUN_baab80c0(uint param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *local_14;
  undefined4 *local_8;
  
  bVar3 = false;
  bVar4 = false;
  iVar1 = *(int *)(param_2 + 4);
  bVar5 = false;
  puVar6 = *(uint **)(*(int *)(param_1 + 4) + 0xc);
  if (puVar6 != (uint *)0x0) {
    do {
      if (puVar6[3] == param_2) break;
      puVar6 = (uint *)puVar6[1];
    } while (puVar6 != (uint *)0x0);
    if (puVar6 != (uint *)0x0) {
      if (((*puVar6 & 1) != 0) && (param_4 == 0)) {
        return 0x88760014;
      }
      puVar7 = local_8;
      if (param_3 != 0) {
        local_14 = (undefined4 *)0x0;
        puVar7 = (undefined4 *)FUN_baaa1070(param_1);
        if (((undefined4 *)param_2 == puVar7) &&
           (puVar7 = (undefined4 *)FUN_baaa1070(param_2), puVar9 = puVar7,
           puVar7 != (undefined4 *)0x0)) {
          do {
            puVar8 = puVar9;
            if ((*(uint *)(puVar8[1] + 0x20) & 0x20) != 0) {
              local_14 = puVar8;
            }
          } while (((undefined4 *)param_2 != puVar8) &&
                  (puVar9 = (undefined4 *)FUN_baaa1070((int)puVar8), local_8 = puVar8,
                  puVar9 != (undefined4 *)0x0));
          if ((puVar7 != (undefined4 *)0x0) && (local_14 != (undefined4 *)0x0)) {
            iVar12 = puVar7[1];
            iVar2 = local_14[1];
            iVar10 = *(int *)(iVar2 + 0x30) + -1;
            *(int *)(iVar2 + 0x30) = iVar10;
            if (iVar10 == 0) {
              uVar11 = *(uint *)(iVar12 + 0x20) & 0xffffffcb;
              *(uint *)(iVar12 + 0x20) = uVar11;
              if ((*(uint *)(iVar12 + 0x1c) & 0x8000000) != 0) {
                *(uint *)(iVar12 + 0x20) = uVar11 | 4;
              }
              if ((*(uint *)(iVar12 + 0x1c) & 0x4000000) != 0) {
                *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) | 0x20;
              }
              FUN_baabb6d0(param_2);
              FUN_baabb6d0(param_1);
              FUN_baab8330(param_2,param_1);
            }
            else {
              iVar10 = FUN_baab7a70(param_1,param_2);
              FUN_baab79c0((uint)local_8,(uint)puVar7,iVar10);
              FUN_baabb6d0(param_2);
              FUN_baabb6d0(param_1);
              bVar5 = true;
              FUN_baabb6d0((int)puVar7);
              FUN_baab8330(param_2,(int)puVar7);
              if ((*(uint *)(iVar1 + 0x20) & 4) == 0) {
                if ((*(uint *)(iVar1 + 0x20) & 0x20) != 0) {
                  uVar11 = *(uint *)(iVar12 + 0x20) & 0xfffffffb;
                  *(uint *)(iVar12 + 0x20) = uVar11;
                  *(uint *)(iVar12 + 0x20) = uVar11 | 0x20;
                  *(undefined4 *)(iVar12 + 0x30) = *(undefined4 *)(iVar2 + 0x30);
                  iVar12 = FUN_baaa1070((int)puVar7);
                  if (iVar12 != 0) {
                    puVar6 = (uint *)(*(int *)(iVar12 + 4) + 0x20);
                    *puVar6 = *puVar6 | 4;
                  }
                  *(undefined4 *)(iVar2 + 0x30) = 0;
                }
              }
              else {
                *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) | 4;
              }
            }
            bVar4 = true;
            bVar3 = true;
            uVar11 = *(uint *)(iVar1 + 0x20) & 0xffffffcb;
            *(uint *)(iVar1 + 0x20) = uVar11;
            if ((*(uint *)(iVar1 + 0x1c) & 0x8000000) != 0) {
              *(uint *)(iVar1 + 0x20) = uVar11 | 4;
            }
            if ((*(uint *)(iVar1 + 0x1c) & 0x4000000) != 0) {
              *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x20;
            }
          }
        }
      }
      uVar13 = FUN_baab8330(param_1,param_2);
      if (bVar3) {
        FUN_baabbfe0((undefined4 *)param_2);
      }
      if (bVar4) {
        FUN_baabbfe0((undefined4 *)param_1);
      }
      if (bVar5) {
        FUN_baabbfe0(puVar7);
      }
      return uVar13;
    }
  }
  return 0x887601cc;
}



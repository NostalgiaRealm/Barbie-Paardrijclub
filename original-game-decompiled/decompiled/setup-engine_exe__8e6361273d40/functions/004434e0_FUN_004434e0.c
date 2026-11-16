
/* ==== FUN_004434e0 @ 004434e0 ==== 
 * signature: undefined __register FUN_004434e0(undefined4 param_1, int param_2, int param_3)
 * body: 004434e0-004436e9;0044370a-004438a3
 */

void FUN_004434e0(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar6;
  bool bVar7;
  uint **ppuVar8;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  uint *local_18;
  uint *local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_14 = (uint *)0x0;
  local_18 = (uint *)0x0;
  uVar6 = 1;
  pcStack_30 = thunk_FUN_004030e8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_c = param_3;
  local_8 = param_2;
  FUN_00403518((int *)&local_14,*(int *)(param_2 + 0x18));
  FUN_0040383c((int *)&local_14,1,6);
  FUN_00403708(local_14,(uint *)(DelphiKnownData_004438b4 + 8));
  if ((bool)uVar6) {
    *(code **)(local_8 + 0x14) = FUN_004420b4;
  }
  else {
    FUN_00403708(local_14,(uint *)(DelphiKnownData_004438b4 + 0x14));
    if ((bool)uVar6) {
      *(code **)(local_8 + 0x14) = FUN_00441f44;
      *(int *)(local_8 + 0xc) = local_c;
    }
    else {
      ppuVar8 = &local_18;
      iVar2 = FUN_004038e0((char *)(DelphiKnownData_004438b4 + 0x20),(char *)local_14);
      FUN_004037fc((int)local_14,1,iVar2 - 1,(int *)ppuVar8);
      iVar2 = FUN_004035f8((int)local_18);
      FUN_0040383c((int *)&local_14,1,iVar2 + 1);
      local_10 = FUN_00430e9c((int)local_18);
      bVar1 = false;
      iVar2 = 0;
      uVar5 = *(int *)(*(int *)(local_c + 4) + 0xc) - 1;
      if (-1 < (int)uVar5) {
        do {
          iVar2 = FUN_00431250(*(int *)(local_c + 4),uVar5);
          bVar7 = *(uint *)(iVar2 + 8) == local_10;
          if ((bVar7) && (FUN_00403708(*(uint **)(iVar2 + 4),local_18), bVar7)) {
            bVar1 = true;
            break;
          }
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0xffffffff);
      }
      if (bVar1) {
        ppuVar8 = &local_18;
        iVar3 = FUN_004038e0((char *)(DelphiKnownData_004438b4 + 0x20),(char *)local_14);
        FUN_004037fc((int)local_14,1,iVar3 - 1,(int *)ppuVar8);
        iVar3 = FUN_004035f8((int)local_18);
        FUN_0040383c((int *)&local_14,1,iVar3 + 1);
        if ((local_18 == (uint *)0x0) ||
           (iVar3 = FUN_004035f8((int)local_18), *(char *)((int)local_18 + iVar3 + -1) != '@')) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
          iVar3 = FUN_004035f8((int)local_18);
          FUN_0040383c((int *)&local_18,iVar3,1);
        }
        FUN_004034d4((int *)(local_8 + 0x10),local_18);
        local_10 = FUN_00430e9c((int)local_18);
        uVar5 = *(int *)(*(int *)(iVar2 + 0xc) + 0xc) - 1;
        if (-1 < (int)uVar5) {
          do {
            puVar4 = (undefined4 *)FUN_00431250(*(int *)(iVar2 + 0xc),uVar5);
            bVar7 = puVar4[1] == local_10;
            if ((bVar7) && (FUN_00403708((uint *)*puVar4,local_18), bVar7)) {
              FUN_004034d4((int *)(local_8 + 0x18),local_14);
              switch(*(undefined1 *)(puVar4 + 2)) {
              case 0:
                *(code **)(local_8 + 0x14) = FUN_0044168c;
                *(undefined4 *)(local_8 + 8) = puVar4[3];
                *(undefined4 *)(local_8 + 0xc) = 0;
                break;
              case 1:
                *(code **)(local_8 + 0x14) = FUN_0044168c;
                *(undefined4 *)(local_8 + 8) = puVar4[3];
                *(undefined4 *)(local_8 + 0xc) = 1;
                break;
              default:
                break;
              case 3:
                *(code **)(local_8 + 0x14) = FUN_004429f4;
                if (bVar1) {
                  *(undefined4 *)(local_8 + 8) = puVar4[3];
                  *(undefined4 *)(local_8 + 0xc) = 0;
                }
                else {
                  *(undefined4 *)(local_8 + 8) = 0;
                  *(undefined4 *)(local_8 + 0xc) = puVar4[4];
                }
                break;
              case 4:
                *(code **)(local_8 + 0x14) = FUN_00441928;
                *(undefined4 *)(local_8 + 8) = puVar4[3];
                *(int *)(local_8 + 0xc) = local_c;
                break;
              case 5:
                *(code **)(local_8 + 0x14) = FUN_00441c30;
                *(undefined4 *)(local_8 + 8) = puVar4[3];
                *(int *)(local_8 + 0xc) = local_c;
                break;
              case 6:
                *(code **)(local_8 + 0x14) = FUN_004430ec;
                if (bVar1) {
                  *(undefined4 *)(local_8 + 8) = puVar4[3];
                  *(undefined4 *)(local_8 + 0xc) = 0;
                }
                else {
                  *(undefined4 *)(local_8 + 8) = 0;
                  *(undefined4 *)(local_8 + 0xc) = puVar4[4];
                }
                break;
              case 7:
                *(code **)(local_8 + 0x14) = FUN_00442d44;
                if (bVar1) {
                  *(undefined4 *)(local_8 + 8) = puVar4[3];
                  *(undefined4 *)(local_8 + 0xc) = 0;
                }
                else {
                  *(undefined4 *)(local_8 + 8) = 0;
                  *(undefined4 *)(local_8 + 0xc) = puVar4[4];
                }
              }
              goto LAB_00443889;
            }
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0xffffffff);
        }
        iVar2 = TObject_ClassInfo(*(int *)(iVar2 + 0x10));
        iVar2 = FUN_0040a128(iVar2,(undefined1 *)local_18);
        if (iVar2 != 0) {
          *(code **)(local_8 + 0x14) = FUN_0044246c;
          *(int *)(local_8 + 8) = iVar2;
          if (bVar1) {
            *(undefined4 *)(local_8 + 0xc) = 1;
          }
          else {
            *(undefined4 *)(local_8 + 0xc) = 0;
          }
        }
      }
    }
  }
LAB_00443889:
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004438ab;
  pcStack_30 = (code *)0x4438a3;
  FUN_004034a4((int *)&local_18,2);
  return;
}



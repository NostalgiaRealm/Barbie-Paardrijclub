
/* ==== FUN_004085d0 @ 004085d0 ==== 
 * signature: undefined __register FUN_004085d0(byte * param_1, undefined4 param_2, undefined1 * param_3, undefined1 * param_4)
 * body: 004085d0-00408656;004086c3-00408b0c
 */

void FUN_004085d0(byte *param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  byte bVar6;
  byte bVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  ushort local_1e;
  ushort local_1c;
  ushort local_1a;
  ushort local_16;
  ushort local_14;
  ushort local_12;
  int local_10;
  byte local_9;
  byte *local_8;
  
  if ((param_1 != (byte *)0x0) && (*(int *)(param_4 + -0x108) < 2)) {
    *(int *)(param_4 + -0x108) = *(int *)(param_4 + -0x108) + 1;
    bVar7 = 0x20;
    local_8 = param_1;
    while (local_9 = *local_8, local_9 != 0) {
      pbVar8 = local_8 + 1;
      bVar3 = local_9;
      if ((byte)(local_9 + 0x9f) < 0x1a) {
        bVar3 = local_9 - 0x20;
      }
      bVar6 = bVar7;
      if ((((byte)(bVar3 + 0xbf) < 0x1a) && (bVar6 = bVar3, bVar3 == 0x4d)) && (bVar7 == 0x48)) {
        bVar3 = 0x4e;
        bVar6 = bVar3;
      }
      bVar7 = bVar6;
      local_8 = pbVar8;
      switch(bVar3) {
      case 0x22:
      case 0x27:
        for (; (*local_8 != 0 && (*local_8 != local_9)); local_8 = local_8 + 1) {
        }
        puVar10 = param_4;
        FUN_0040847c((undefined4 *)pbVar8,(int)local_8 - (int)pbVar8,param_3,(int)param_4);
        param_3 = puVar10;
        if (*local_8 != 0) {
          local_8 = local_8 + 1;
        }
        break;
      default:
        puVar10 = param_4;
        FUN_0040847c((undefined4 *)&local_9,1,param_3,(int)param_4);
        param_3 = puVar10;
        break;
      case 0x2f:
        puVar10 = param_4;
        FUN_0040847c((undefined4 *)&DAT_0047e49d,1,param_3,(int)param_4);
        param_3 = puVar10;
        break;
      case 0x3a:
        puVar10 = param_4;
        FUN_0040847c((undefined4 *)&DAT_0047e4a8,1,param_3,(int)param_4);
        param_3 = puVar10;
        break;
      case 0x41:
        FUN_00408590();
        pbVar8 = local_8;
        pbVar9 = local_8 + -1;
        iVar5 = FUN_00407b04((char *)pbVar9,(char *)(DelphiKnownData_00408b0d + 3),5);
        if (iVar5 == 0) {
          if (0xb < local_1a) {
            pbVar9 = pbVar8 + 2;
          }
          param_3 = param_4;
          FUN_0040847c((undefined4 *)pbVar9,2,extraout_ECX_01,(int)param_4);
          local_8 = local_8 + 4;
        }
        else {
          iVar5 = FUN_00407b04((char *)pbVar9,(char *)(DelphiKnownData_00408b0d + 0xb),3);
          if (iVar5 == 0) {
            if (0xb < local_1a) {
              pbVar9 = pbVar8 + 1;
            }
            param_3 = param_4;
            FUN_0040847c((undefined4 *)pbVar9,1,extraout_ECX_02,(int)param_4);
            local_8 = local_8 + 2;
          }
          else {
            iVar5 = FUN_00407b04((char *)pbVar9,(char *)(DelphiKnownData_00408b0d + 0xf),4);
            if (iVar5 == 0) {
              if (local_1a < 0xc) {
                param_3 = param_4;
                FUN_004084c0(DAT_0047e4ac,extraout_EDX_04,extraout_ECX_03,(int)param_4);
              }
              else {
                param_3 = param_4;
                FUN_004084c0(DAT_0047e4b0,extraout_EDX_04,extraout_ECX_03,(int)param_4);
              }
              local_8 = local_8 + 3;
            }
            else {
              param_3 = param_4;
              FUN_0040847c((undefined4 *)&local_9,1,extraout_ECX_03,(int)param_4);
            }
          }
        }
        break;
      case 0x43:
        puVar10 = &stack0xfffffffc;
        FUN_0040852c();
        FUN_004085d0(DAT_0047e4a0,extraout_EDX_05,puVar10,param_4);
        param_3 = &stack0xfffffffc;
        FUN_00408590();
        if (((local_1a != 0) || (local_1c != 0)) || (local_1e != 0)) {
          puVar10 = param_4;
          FUN_0040847c((undefined4 *)FUN_00408b24,1,param_3,(int)param_4);
          param_3 = param_4;
          FUN_004085d0(DAT_0047e4b8,extraout_EDX_06,puVar10,param_4);
        }
        break;
      case 0x44:
        puVar10 = &stack0xfffffffc;
        FUN_0040852c();
        if (local_10 - 1U < 2) {
          puVar10 = &stack0xfffffffc;
          FUN_00408558();
          param_3 = param_4;
          FUN_004084e0((uint)local_16,local_10,puVar10,(int)param_4);
        }
        else if (local_10 == 3) {
          param_3 = param_4;
          iVar5 = FUN_004083d0(param_4,extraout_EDX_00,puVar10,*(undefined4 *)(param_4 + 8),
                               *(undefined4 *)(param_4 + 0xc));
          FUN_004084c0(*(undefined4 **)(&DAT_0047e518 + iVar5 * 4),extraout_EDX_01,extraout_ECX,
                       (int)param_3);
        }
        else if (local_10 == 4) {
          param_3 = param_4;
          iVar5 = FUN_004083d0(param_4,extraout_EDX_00,puVar10,*(undefined4 *)(param_4 + 8),
                               *(undefined4 *)(param_4 + 0xc));
          FUN_004084c0(*(undefined4 **)(&DAT_0047e534 + iVar5 * 4),extraout_EDX_02,extraout_ECX_00,
                       (int)param_3);
        }
        else if (local_10 == 5) {
          param_3 = param_4;
          FUN_004085d0(DAT_0047e4a0,extraout_EDX_00,puVar10,param_4);
        }
        else {
          param_3 = param_4;
          FUN_004085d0(DAT_0047e4a4,extraout_EDX_00,puVar10,param_4);
        }
        break;
      case 0x48:
        FUN_0040852c();
        puVar10 = &stack0xfffffffc;
        FUN_00408590();
        bVar2 = false;
        bVar1 = false;
        for (pbVar8 = local_8; bVar3 = *pbVar8, bVar3 != 0; pbVar8 = pbVar8 + 1) {
          if (bVar3 < 0x49) {
            if (bVar3 == 0x48) break;
            if ((bVar3 == 0x22) || (bVar3 == 0x27)) {
              bVar1 = (bool)(bVar1 ^ 1);
            }
            else if (bVar3 == 0x41) goto LAB_0040885f;
          }
          else if (bVar3 == 0x61) {
LAB_0040885f:
            if (!bVar1) {
              bVar2 = true;
              break;
            }
          }
          else if (bVar3 == 0x68) break;
        }
        uVar4 = local_1a;
        if (bVar2) {
          if (local_1a == 0) {
            uVar4 = 0xc;
          }
          else if (0xc < local_1a) {
            uVar4 = local_1a - 0xc;
          }
        }
        if (2 < local_10) {
          local_10 = 2;
        }
        param_3 = param_4;
        FUN_004084e0((uint)uVar4,local_10,puVar10,(int)param_4);
        break;
      case 0x4d:
        FUN_0040852c();
        puVar10 = &stack0xfffffffc;
        FUN_00408558();
        if (local_10 - 1U < 2) {
          param_3 = param_4;
          FUN_004084e0((uint)local_14,local_10,puVar10,(int)param_4);
        }
        else if (local_10 - 1U == 2) {
          param_3 = param_4;
          FUN_004084c0((undefined4 *)(&DAT_0047e4b8)[local_14],extraout_EDX,puVar10,(int)param_4);
        }
        else {
          param_3 = param_4;
          FUN_004084c0(*(undefined4 **)(&DAT_0047e4e8 + (uint)local_14 * 4),extraout_EDX,puVar10,
                       (int)param_4);
        }
        break;
      case 0x4e:
        FUN_0040852c();
        puVar10 = &stack0xfffffffc;
        FUN_00408590();
        if (2 < local_10) {
          local_10 = 2;
        }
        param_3 = param_4;
        FUN_004084e0((uint)local_1c,local_10,puVar10,(int)param_4);
        break;
      case 0x53:
        FUN_0040852c();
        puVar10 = &stack0xfffffffc;
        FUN_00408590();
        if (2 < local_10) {
          local_10 = 2;
        }
        param_3 = param_4;
        FUN_004084e0((uint)local_1e,local_10,puVar10,(int)param_4);
        break;
      case 0x54:
        puVar10 = &stack0xfffffffc;
        FUN_0040852c();
        if (local_10 == 1) {
          param_3 = param_4;
          FUN_004085d0(DAT_0047e4b4,extraout_EDX_03,puVar10,param_4);
        }
        else {
          param_3 = param_4;
          FUN_004085d0(DAT_0047e4b8,extraout_EDX_03,puVar10,param_4);
        }
        break;
      case 0x59:
        FUN_0040852c();
        puVar10 = &stack0xfffffffc;
        FUN_00408558();
        if (local_10 < 3) {
          param_3 = param_4;
          FUN_004084e0((uint)local_12 % 100,2,100,(int)param_4);
        }
        else {
          param_3 = param_4;
          FUN_004084e0((uint)local_12,4,puVar10,(int)param_4);
        }
      }
    }
    *(int *)(param_4 + -0x108) = *(int *)(param_4 + -0x108) + -1;
  }
  return;
}



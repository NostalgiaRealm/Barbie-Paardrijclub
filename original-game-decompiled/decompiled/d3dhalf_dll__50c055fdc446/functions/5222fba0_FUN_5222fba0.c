
/* ==== FUN_5222fba0 @ 5222fba0 ==== 
 * signature: uint __cdecl FUN_5222fba0(int param_1, undefined4 * param_2)
 * body: 5222fba0-52230197
 */

uint __cdecl FUN_5222fba0(int param_1,undefined4 *param_2)

{
  ushort *puVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  int unaff_retaddr;
  uint uStack_a4;
  int local_98;
  int iStack_94;
  undefined4 uStack_90;
  byte *pbStack_8c;
  int *local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  uint uStack_70;
  undefined1 auStack_6c [4];
  undefined4 uStack_68;
  byte *pbStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  int iStack_54;
  byte *pbStack_50;
  undefined4 uStack_4c;
  undefined4 auStack_44 [14];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_88 = param_2 + 3;
  puVar3 = (undefined4 *)*param_2;
  iVar4 = *(int *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  if (*(int *)(param_1 + 0xb0) != 0) {
    (*RLDDIFree)(*(int *)(param_1 + 0xb0));
  }
  *(undefined4 *)(param_1 + 0xb0) = 0;
  uVar6 = FUN_5222e260(param_1,&local_98);
  if ((uVar6 == 0) && (uVar6 = FUN_5222eda0(param_1,&iStack_94), uVar6 == 0)) {
    piVar12 = &iStack_54;
    for (iVar7 = 0x15; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar12 = 0;
      piVar12 = piVar12 + 1;
    }
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    iStack_74 = 0;
    uStack_84 = 0x14;
    iVar7 = FUN_5222da50(param_1,puVar3[1],&uStack_84,&uStack_90);
    if (iVar7 != 0) {
      return 0x887602c8;
    }
    uStack_a4 = 0;
    if (*(int *)(*(int *)(param_1 + 0x48) + 0x14) != 0) {
      puVar10 = &DAT_5223c298;
      do {
        uStack_70 = *puVar10;
        uStack_a4 = FUN_522301d0(param_1,4,&uStack_70);
        if (uStack_a4 != 0) goto LAB_5222fef8;
        puVar10 = puVar10 + 1;
        FUN_5222e2b0(param_1,&uStack_70);
      } while (puVar10 < &DAT_5223c2d0);
    }
    pbVar8 = (byte *)(puVar3[4] + iStack_74);
    *(byte **)(param_1 + 200) = pbVar8;
    bVar2 = *pbVar8;
    while (bVar2 != 0xb) {
      puVar10 = (uint *)(pbVar8 + 4);
      switch(*pbVar8) {
      case 3:
        if ((*(int *)(iVar4 + 0x180) == 0) &&
           (iVar7 = FUN_522259e0(param_1,uStack_90,iStack_74,pbVar8,local_98,iStack_94,
                                 (ushort *)puVar10,(int *)(*(int *)(param_1 + 0x5c) + 0x1e8),
                                 local_88), iVar7 != 0)) goto LAB_5222fef8;
        uVar6 = (uint)*(ushort *)(pbVar8 + 2);
        break;
      case 4:
        uStack_a4 = FUN_52222cf0(param_1,(uint)*(ushort *)(pbVar8 + 2),(int *)puVar10);
        if (uStack_a4 != 0) goto LAB_5222fef8;
        uVar6 = (uint)*(ushort *)(pbVar8 + 2);
        break;
      case 5:
        uStack_a4 = FUN_52222dd0(param_1,(uint)*(ushort *)(pbVar8 + 2),(int)puVar10);
        if (uStack_a4 == 0) {
          iVar7 = (uint)*(ushort *)(pbVar8 + 2) * 0xc;
          goto LAB_522300f4;
        }
        goto LAB_5222fef8;
      case 6:
        uStack_a4 = FUN_52222f20(param_1,(uint)*(ushort *)(pbVar8 + 2),(int)puVar10);
        if (uStack_a4 != 0) goto LAB_5222fef8;
        uVar6 = (uint)*(ushort *)(pbVar8 + 2);
        break;
      default:
        pbVar9 = pbVar8 + (uint)pbVar8[1] * (uint)*(ushort *)(pbVar8 + 2) + 4;
        goto LAB_522300f9;
      case 8:
        if (*(int *)(*(int *)(param_1 + 0x48) + 0x14) == 0) {
          (**(code **)(*(int *)(param_1 + 0x54) + 0x98a))(*(int *)(param_1 + 0x54));
          uStack_5c = uStack_90;
          uStack_68 = *(undefined4 *)(param_1 + 100);
          uStack_60 = (uint)*(ushort *)(pbVar8 + 2);
          pbStack_64 = pbVar8 + (4 - iStack_74);
          Ordinal_97(DAT_5224fda8);
          if ((*(int *)(*(int *)(unaff_retaddr + 0x48) + 0x1c) != 0) &&
             (uVar6 = D3DHAL_LockDibEngine(unaff_retaddr), uVar6 == 0)) {
            (**(code **)(*(int *)(unaff_retaddr + 0x48) + 0x1c))(auStack_6c);
            D3DHAL_UnlockDibEngine(unaff_retaddr);
          }
          Ordinal_98(DAT_5224fda8);
          uVar6 = uStack_58;
        }
        else {
          piVar12 = &iStack_54;
          for (iVar7 = 0x15; iVar7 != 0; iVar7 = iVar7 + -1) {
            *piVar12 = 0;
            piVar12 = piVar12 + 1;
          }
          uStack_4c = 1;
          iStack_54 = *(int *)(param_1 + 100);
          pbStack_50 = pbVar8 + (4 - iStack_74);
          puVar11 = puVar3;
          puVar13 = auStack_44;
          for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar13 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar13 = puVar13 + 1;
          }
          uStack_c = *(undefined4 *)(local_98 + 8);
          uStack_8 = *(undefined4 *)pbVar8;
          uStack_a4 = FUN_5222f3d0(param_1,0,(int)&iStack_54);
          uVar6 = uStack_a4;
        }
        if (uVar6 != 0) {
LAB_5222fef8:
          FUN_5222dad0(param_1,puVar3[1]);
          FUN_5222e290(local_98);
          FUN_5222e290(iStack_94);
          return uStack_a4;
        }
        iVar7 = 0;
        puVar1 = (ushort *)(pbVar8 + 2);
        if (*puVar1 != 0) {
          do {
            iVar7 = iVar7 + 1;
            FUN_5222e2b0(param_1,puVar10);
            puVar10 = puVar10 + 2;
          } while (iVar7 < (int)(uint)*puVar1);
        }
        uVar6 = (uint)*puVar1;
        break;
      case 9:
        uStack_a4 = FUN_522232e0(param_1,(uint)*(ushort *)(pbVar8 + 2),puVar10,(int)&uStack_84,
                                 local_98,iStack_94);
        if (uStack_a4 == 0) {
          iVar7 = (uint)*(ushort *)(pbVar8 + 2) << 4;
          goto LAB_522300f4;
        }
        goto LAB_5222fef8;
      case 0xc:
        bVar5 = false;
        if (*(int *)(pbVar8 + 0xc) == 0) {
          if ((*(uint *)(param_1 + 0xf0) & *puVar10) == *(uint *)(pbVar8 + 8)) {
            iVar7 = *(int *)(pbVar8 + 0x10);
            if (iVar7 != 0) goto LAB_52230076;
            goto LAB_52230103;
          }
        }
        else if ((*(uint *)(param_1 + 0xf0) & *puVar10) != *(uint *)(pbVar8 + 8)) {
          iVar7 = *(int *)(pbVar8 + 0x10);
          if (iVar7 == 0) goto LAB_52230103;
LAB_52230076:
          bVar5 = true;
          pbStack_8c = pbVar8 + iVar7;
        }
        pbVar9 = pbStack_8c;
        if (!bVar5) {
          iVar7 = (uint)*(ushort *)(pbVar8 + 2) << 4;
          goto LAB_522300f4;
        }
        goto LAB_522300f9;
      case 0xe:
        if ((*puVar10 & 1) != 0) {
          *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(pbVar8 + 8);
        }
        if ((*puVar10 & 2) != 0) {
          *(int *)(iVar4 + 0x1e8) = *(int *)(pbVar8 + 0xc) << 0x10;
          *(int *)(iVar4 + 0x1ec) = *(int *)(pbVar8 + 0x10) << 0x10;
          *(int *)(iVar4 + 0x1f0) = *(int *)(pbVar8 + 0x14) << 0x10;
          *(int *)(iVar4 + 500) = *(int *)(pbVar8 + 0x18) << 0x10;
        }
        uVar6 = (uint)*(ushort *)(pbVar8 + 2) * 3;
      }
      iVar7 = uVar6 << 3;
LAB_522300f4:
      pbVar9 = pbVar8 + iVar7 + 4;
LAB_522300f9:
      pbVar8 = pbVar9;
      bVar2 = *pbVar9;
    }
LAB_52230103:
    FUN_5222dad0(param_1,puVar3[1]);
    FUN_5222e290(local_98);
    FUN_5222e290(iStack_94);
    puVar3[9] = *(int *)(iVar4 + 0x1e8) >> 0x10;
    puVar3[0xb] = *(int *)(iVar4 + 0x1f0) + 0xffff >> 0x10;
    puVar3[10] = *(int *)(iVar4 + 0x1ec) >> 0x10;
    puVar3[0xc] = *(int *)(iVar4 + 500) + 0xffff >> 0x10;
    puVar3[8] = *(undefined4 *)(param_1 + 0xf0);
    uVar6 = 0;
  }
  return uVar6;
}



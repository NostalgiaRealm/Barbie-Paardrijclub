
/* ==== FUN_5222e550 @ 5222e550 ==== 
 * signature: int __cdecl FUN_5222e550(undefined4 * param_1)
 * body: 5222e550-5222ed5d
 */

int __cdecl FUN_5222e550(undefined4 *param_1)

{
  ushort *puVar1;
  char cVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int unaff_EBX;
  char *pcVar8;
  int unaff_ESI;
  uint *puVar9;
  int *piVar10;
  int unaff_retaddr;
  int local_90;
  uint local_8c;
  int local_88;
  uint *local_84;
  int iStack_80;
  int iStack_7c;
  ushort *local_78;
  int *piStack_74;
  char *local_70;
  undefined1 auStack_6c [16];
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  int aiStack_44 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int aiStack_24 [4];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  local_70 = (char *)param_1[10];
  local_84 = (uint *)param_1[0x17];
  if (((*(uint *)(*(int *)(local_70 + 4) + 0x1c) & 0x10000000) == 0) &&
     ((param_1[0xb] == 0 || ((*(uint *)(*(int *)(param_1[0xb] + 4) + 0x1c) & 0x10000000) == 0)))) {
    local_8c = (uint)((*(uint *)(param_1[0x16] + 0x10) & 0x800) != 0);
    iVar5 = FUN_5222e260((int)param_1,&local_88);
    if (((iVar5 == 0) && (iVar5 = FUN_5222eda0((int)param_1,(int *)&local_78), iVar5 == 0)) &&
       (Ordinal_97(DAT_5224fda8), iVar5 = unaff_EBX, unaff_EBX == 0)) {
      iStack_5c = *(int *)(*(int *)(*(int *)(*(int *)(param_1[1] + 0x1c) + 4) + 4) + 0x14);
      iStack_80 = *(int *)(param_1[1] + 0x1c);
      iStack_58 = param_1[0x19];
      iStack_54 = 0;
      uStack_50 = 0;
      iStack_48 = 0;
      piVar10 = aiStack_24;
      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar10 = 0;
        piVar10 = piVar10 + 1;
      }
      uStack_14 = 0;
      uStack_10 = *(undefined4 *)(local_8c + 8);
      local_90 = 0;
      cVar2 = *(char *)(param_1[4] + iStack_5c);
      iStack_4c = iStack_80;
      aiStack_24[3] = iStack_80;
      aiStack_24[0] = iStack_58;
      pcVar4 = (char *)(param_1[4] + iStack_5c);
      while (cVar2 != '\v') {
        puVar7 = (uint *)(pcVar4 + 4);
        switch(*pcVar4) {
        case '\x01':
          if (local_90 == 0) {
            FUN_5222e450(piStack_74);
            local_90 = 1;
          }
          iVar5 = 0;
          if (*(short *)(pcVar4 + 2) != 0) {
            do {
              uVar6 = *puVar7;
              puVar7 = puVar7 + 1;
              iVar5 = iVar5 + 1;
              param_1[0x40] = param_1[0x40] + (uint)(ushort)uVar6;
            } while (iVar5 < (int)(uint)*(ushort *)(pcVar4 + 2));
          }
          RLDDIClipPointsHW((int)param_1);
          pcVar8 = pcVar4 + (uint)*(ushort *)(pcVar4 + 2) * 4 + 4;
          goto LAB_5222ec7e;
        case '\x02':
          if (*(short *)(pcVar4 + 2) == 0) {
            pcVar8 = pcVar4 + 4;
          }
          else {
            if (local_90 == 0) {
              FUN_5222e450(piStack_74);
              local_90 = 1;
            }
            param_1[0x3f] = param_1[0x3f] + (uint)*(ushort *)(pcVar4 + 2);
            RLDDIClipLinesHW((int)param_1,iStack_80,iStack_5c,param_1,(int)pcVar4,local_8c,iStack_7c
                             ,(ushort *)puVar7,(int *)(param_1[0x17] + 0x1e8),FUN_5222e480);
            pcVar8 = pcVar4 + (uint)*(ushort *)(pcVar4 + 2) * 4 + 4;
          }
          goto LAB_5222ec7e;
        case '\x03':
          if (*(short *)(pcVar4 + 2) == 0) {
            uVar6 = 0;
          }
          else {
            if (local_90 == 0) {
              FUN_5222e450(piStack_74);
              local_90 = 1;
            }
            param_1[0x3e] = param_1[0x3e] + (uint)*(ushort *)(pcVar4 + 2);
            if (param_1[0xa3] == 0) {
              RLDDIClipTrianglesHW
                        ((int)param_1,iStack_80,iStack_5c,param_1,(int)pcVar4,local_8c,iStack_7c,
                         (ushort *)puVar7,(int *)(param_1[0x17] + 0x1e8),FUN_5222e480);
            }
            else {
              aiStack_24[2] = param_1[0x3c];
              aiStack_24[1] = (int)puVar7 - iStack_5c;
              param_1[0xa3] = 0;
              uStack_c = *(undefined4 *)pcVar4;
              (**(code **)(param_1[0x15] + 0x98a))(param_1[0x15]);
              if ((*(int *)(param_1[0x12] + 0x20) != 0) &&
                 (uVar6 = D3DHAL_LockDibEngine((int)param_1), uVar6 == 0)) {
                (**(code **)(param_1[0x12] + 0x20))(aiStack_24);
                D3DHAL_UnlockDibEngine((int)param_1);
              }
              if (iStack_8 != 0) goto switchD_5222e6a9_caseD_b;
            }
            uVar6 = (uint)*(ushort *)(pcVar4 + 2);
          }
          break;
        case '\x04':
          iVar5 = FUN_52222cf0((int)param_1,(uint)*(ushort *)(pcVar4 + 2),(int *)puVar7);
          if (iVar5 != 0) goto switchD_5222e6a9_caseD_b;
          uVar6 = (uint)*(ushort *)(pcVar4 + 2);
          break;
        case '\x05':
          iVar5 = FUN_52222dd0((int)param_1,(uint)*(ushort *)(pcVar4 + 2),(int)puVar7);
          if (iVar5 != 0) goto switchD_5222e6a9_caseD_b;
          iVar5 = (uint)*(ushort *)(pcVar4 + 2) * 0xc;
          goto LAB_5222ec79;
        case '\x06':
          iVar5 = FUN_52222f20((int)param_1,(uint)*(ushort *)(pcVar4 + 2),(int)puVar7);
          if (iVar5 != 0) goto switchD_5222e6a9_caseD_b;
          uVar6 = (uint)*(ushort *)(pcVar4 + 2);
          break;
        case '\a':
          iVar5 = D3DHELInst_D3DOP_STATELIGHT
                            ((int)param_1,(uint)*(ushort *)(pcVar4 + 2),(int)puVar7);
          if (iVar5 != 0) goto switchD_5222e6a9_caseD_b;
          uVar6 = (uint)*(ushort *)(pcVar4 + 2);
          break;
        case '\b':
          (**(code **)(param_1[0x15] + 0x98a))(param_1[0x15]);
          local_78 = (ushort *)(pcVar4 + 2);
          local_84 = (uint *)0x0;
          puVar9 = (uint *)(pcVar4 + 4);
          if (*local_78 != 0) {
            do {
              FUN_5222e2b0((int)param_1,puVar9);
              local_84 = (uint *)((int)local_84 + 1);
              puVar9 = puVar9 + 2;
            } while (local_84 < (uint *)(uint)*local_78);
          }
          iStack_54 = (int)puVar7 - iStack_5c;
          uStack_50 = (uint)*local_78;
          if ((*(int *)(param_1[0x12] + 0x1c) != 0) &&
             (uVar6 = D3DHAL_LockDibEngine((int)param_1), uVar6 == 0)) {
            (**(code **)(param_1[0x12] + 0x1c))(&iStack_58);
            D3DHAL_UnlockDibEngine((int)param_1);
          }
          if (iStack_48 != 0) goto switchD_5222e6a9_caseD_b;
          uVar6 = (uint)*local_78;
          break;
        case '\t':
          iVar5 = FUN_522232e0((int)param_1,(uint)*(ushort *)(pcVar4 + 2),puVar7,(int)auStack_6c,
                               local_8c,iStack_7c);
          if (iVar5 != 0) goto switchD_5222e6a9_caseD_b;
          iVar5 = (uint)*(ushort *)(pcVar4 + 2) << 4;
          goto LAB_5222ec79;
        case '\n':
          iVar5 = FUN_522305d0(param_1,(uint)*(ushort *)(pcVar4 + 2),puVar7);
          if (iVar5 != 0) goto switchD_5222e6a9_caseD_b;
          uVar6 = (uint)*(ushort *)(pcVar4 + 2);
          break;
        default:
switchD_5222e6a9_caseD_b:
          Ordinal_98(DAT_5224fda8);
          FUN_5222e290(local_90);
          FUN_5222e290(iStack_80);
          return unaff_ESI;
        case '\f':
          bVar3 = false;
          if (*(int *)(pcVar4 + 0xc) == 0) {
            if ((param_1[0x3c] & *puVar7) == *(uint *)(pcVar4 + 8)) {
              iVar5 = *(int *)(pcVar4 + 0x10);
              if (iVar5 != 0) goto LAB_5222eaf1;
              goto LAB_5222ec88;
            }
          }
          else if ((param_1[0x3c] & *puVar7) != *(uint *)(pcVar4 + 8)) {
            iVar5 = *(int *)(pcVar4 + 0x10);
            if (iVar5 == 0) goto LAB_5222ec88;
LAB_5222eaf1:
            bVar3 = true;
            local_70 = pcVar4 + iVar5;
          }
          pcVar8 = local_70;
          if (!bVar3) {
            iVar5 = (uint)*(ushort *)(pcVar4 + 2) << 4;
            goto LAB_5222ec79;
          }
          goto LAB_5222ec7e;
        case '\r':
          local_84 = puVar7;
          if (local_90 == 0) {
            FUN_5222e450(piStack_74);
            local_90 = 1;
          }
          piVar10 = aiStack_44;
          for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
            *piVar10 = 0;
            piVar10 = piVar10 + 1;
          }
          aiStack_44[0] = param_1[0x19];
          aiStack_44[1] = (int)puVar7 - iStack_5c;
          uStack_34 = 0;
          aiStack_44[3] = iStack_80;
          uStack_30 = *(undefined4 *)(local_8c + 8);
          aiStack_44[2] = param_1[0x3c];
          uStack_2c = *(undefined4 *)pcVar4;
          (**(code **)(param_1[0x15] + 0x98a))(param_1[0x15]);
          if ((*(int *)(param_1[0x12] + 0x20) != 0) &&
             (uVar6 = D3DHAL_LockDibEngine((int)param_1), uVar6 == 0)) {
            (**(code **)(param_1[0x12] + 0x20))(aiStack_44);
            D3DHAL_UnlockDibEngine((int)param_1);
          }
          if (iStack_28 != 0) goto switchD_5222e6a9_caseD_b;
          iVar5 = 0;
          puVar1 = (ushort *)(pcVar4 + 2);
          if (*puVar1 != 0) {
            do {
              uVar6 = *local_84;
              local_84 = local_84 + 1;
              iVar5 = iVar5 + 1;
              param_1[0x41] = param_1[0x41] + (uint)(ushort)uVar6;
            } while (iVar5 < (int)(uint)*puVar1);
          }
          param_1[0x3c] = aiStack_44[2];
          iVar5 = (uint)(byte)pcVar4[1] * (uint)*puVar1;
          goto LAB_5222ec79;
        case '\x0e':
          if ((*puVar7 & 1) != 0) {
            param_1[0x3c] = *(undefined4 *)(pcVar4 + 8);
          }
          if ((*puVar7 & 2) != 0) {
            *(int *)(local_88 + 0x1e8) = *(int *)(pcVar4 + 0xc) << 0x10;
            *(int *)(local_88 + 0x1ec) = *(int *)(pcVar4 + 0x10) << 0x10;
            *(int *)(local_88 + 0x1f0) = *(int *)(pcVar4 + 0x14) << 0x10;
            *(int *)(local_88 + 500) = *(int *)(pcVar4 + 0x18) << 0x10;
          }
          uVar6 = (uint)*(ushort *)(pcVar4 + 2) * 3;
        }
        iVar5 = uVar6 << 3;
LAB_5222ec79:
        pcVar8 = pcVar4 + iVar5 + 4;
LAB_5222ec7e:
        pcVar4 = pcVar8;
        cVar2 = *pcVar8;
      }
LAB_5222ec88:
      Ordinal_98(DAT_5224fda8);
      FUN_5222e290(local_90);
      FUN_5222e290(iStack_80);
      *(int *)(unaff_retaddr + 0x24) = *(int *)(local_8c + 0x1e8) >> 0x10;
      *(int *)(unaff_retaddr + 0x2c) = *(int *)(local_8c + 0x1f0) + 0xffff >> 0x10;
      *(int *)(unaff_retaddr + 0x28) = *(int *)(local_8c + 0x1ec) >> 0x10;
      *(int *)(unaff_retaddr + 0x30) = *(int *)(local_8c + 500) + 0xffff >> 0x10;
      *(undefined4 *)(unaff_retaddr + 0x20) = param_1[0x3c];
      return 0;
    }
  }
  else {
    iVar5 = -0x7789fe3e;
  }
  return iVar5;
}



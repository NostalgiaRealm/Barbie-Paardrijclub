
/* ==== FUN_5222f460 @ 5222f460 ==== 
 * signature: uint __cdecl FUN_5222f460(undefined4 * param_1, undefined4 * param_2)
 * body: 5222f460-5222fb5e
 */

uint __cdecl FUN_5222f460(undefined4 *param_1,undefined4 *param_2)

{
  ushort *puVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int local_a4;
  int local_a0;
  undefined4 local_9c;
  ushort *local_98;
  char *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int local_80;
  int local_7c [4];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint uStack_60;
  uint local_5c [2];
  int local_54;
  char *local_50;
  undefined4 local_4c;
  undefined4 local_44 [14];
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = param_1[0x17];
  if (*(int *)(param_1[0x12] + 0x14) == 0) {
    uVar6 = FUN_5222e550(param_1);
    return uVar6;
  }
  if (((*(uint *)(*(int *)(param_1[10] + 4) + 0x1c) & 0x10000000) == 0) &&
     ((param_1[0xb] == 0 || ((*(uint *)(*(int *)(param_1[0xb] + 4) + 0x1c) & 0x10000000) == 0)))) {
    piVar12 = &local_54;
    for (iVar7 = 0x15; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar12 = 0;
      piVar12 = piVar12 + 1;
    }
    uVar6 = FUN_5222e260((int)param_1,&local_a4);
    if ((uVar6 == 0) && (uVar6 = FUN_5222eda0((int)param_1,&local_a0), uVar6 == 0)) {
      local_8c = 0;
      local_88 = 0;
      local_84 = 0;
      local_80 = 0;
      local_90 = 0x14;
      uVar6 = FUN_5222da50(param_1,param_2[1],&local_90,&local_9c);
      if (uVar6 == 0) {
        puVar10 = &DAT_5223c260;
        do {
          local_5c[0] = *puVar10;
          uVar6 = FUN_522301d0((int)param_1,4,local_5c);
          if (uVar6 != 0) goto LAB_5222fb14;
          puVar10 = puVar10 + 1;
          FUN_5222e2b0((int)param_1,local_5c);
        } while (puVar10 < &DAT_5223c298);
        cVar2 = *(char *)(param_2[4] + local_80);
        pcVar5 = (char *)(param_2[4] + local_80);
        while (cVar2 != '\v') {
          puVar10 = (uint *)(pcVar5 + 4);
          switch(*pcVar5) {
          case '\x01':
            iVar7 = 0;
            if (*(short *)(pcVar5 + 2) != 0) {
              do {
                uVar6 = *puVar10;
                puVar10 = puVar10 + 1;
                iVar7 = iVar7 + 1;
                param_1[0x40] = param_1[0x40] + (uint)(ushort)uVar6;
              } while (iVar7 < (int)(uint)*(ushort *)(pcVar5 + 2));
            }
            RLDDIClipPointsHW((int)param_1);
            pcVar8 = pcVar5 + (uint)*(ushort *)(pcVar5 + 2) * 4 + 4;
            goto LAB_5222fa76;
          case '\x02':
            param_1[0x3f] = param_1[0x3f] + (uint)*(ushort *)(pcVar5 + 2);
            RLDDIClipLinesHW((int)param_1,local_9c,local_80,param_2,(int)pcVar5,local_a4,local_a0,
                             (ushort *)puVar10,(int *)(param_1[0x17] + 0x1e8),FUN_5222f3d0);
            pcVar8 = pcVar5 + (uint)*(ushort *)(pcVar5 + 2) * 4 + 4;
            goto LAB_5222fa76;
          case '\x03':
            param_1[0x3e] = param_1[0x3e] + (uint)*(ushort *)(pcVar5 + 2);
            RLDDIClipTrianglesHW
                      ((int)param_1,local_9c,local_80,param_2,(int)pcVar5,local_a4,local_a0,
                       (ushort *)puVar10,(int *)(param_1[0x17] + 0x1e8),FUN_5222f3d0);
            uVar6 = (uint)*(ushort *)(pcVar5 + 2);
            break;
          case '\x04':
            uVar6 = FUN_52222cf0((int)param_1,(uint)*(ushort *)(pcVar5 + 2),(int *)puVar10);
            if (uVar6 != 0) goto LAB_5222fb14;
            uVar6 = (uint)*(ushort *)(pcVar5 + 2);
            break;
          case '\x05':
            uVar6 = FUN_52222dd0((int)param_1,(uint)*(ushort *)(pcVar5 + 2),(int)puVar10);
            if (uVar6 == 0) {
              iVar7 = (uint)*(ushort *)(pcVar5 + 2) * 0xc;
              goto LAB_5222fa71;
            }
            goto LAB_5222fb14;
          case '\x06':
            uVar6 = FUN_52222f20((int)param_1,(uint)*(ushort *)(pcVar5 + 2),(int)puVar10);
            if (uVar6 != 0) goto LAB_5222fb14;
            uVar6 = (uint)*(ushort *)(pcVar5 + 2);
            break;
          case '\a':
            uVar6 = D3DHELInst_D3DOP_STATELIGHT
                              ((int)param_1,(uint)*(ushort *)(pcVar5 + 2),(int)puVar10);
            if (uVar6 != 0) goto LAB_5222fb14;
            uVar6 = (uint)*(ushort *)(pcVar5 + 2);
            break;
          case '\b':
            piVar12 = &local_54;
            for (iVar7 = 0x15; iVar7 != 0; iVar7 = iVar7 + -1) {
              *piVar12 = 0;
              piVar12 = piVar12 + 1;
            }
            local_54 = param_1[0x19];
            local_4c = 1;
            local_50 = pcVar5 + (4 - local_80);
            puVar9 = param_2;
            puVar11 = local_44;
            for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar11 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar11 = puVar11 + 1;
            }
            local_c = *(undefined4 *)(local_a4 + 8);
            local_8 = *(undefined4 *)pcVar5;
            uVar6 = FUN_5222f3d0((int)param_1,0,(int)&local_54);
            if (uVar6 != 0) goto LAB_5222fb14;
            iVar7 = 0;
            local_98 = (ushort *)(pcVar5 + 2);
            if (*local_98 != 0) {
              do {
                iVar7 = iVar7 + 1;
                FUN_5222e2b0((int)param_1,puVar10);
                puVar10 = puVar10 + 2;
              } while (iVar7 < (int)(uint)*local_98);
            }
            uVar6 = (uint)*local_98;
            break;
          case '\t':
            uVar6 = FUN_522232e0((int)param_1,(uint)*(ushort *)(pcVar5 + 2),puVar10,(int)&local_90,
                                 local_a4,local_a0);
            if (uVar6 == 0) {
              iVar7 = (uint)*(ushort *)(pcVar5 + 2) << 4;
              goto LAB_5222fa71;
            }
            goto LAB_5222fb14;
          case '\n':
            uVar6 = FUN_522305d0(param_1,(uint)*(ushort *)(pcVar5 + 2),puVar10);
            if (uVar6 != 0) goto LAB_5222fb14;
            uVar6 = (uint)*(ushort *)(pcVar5 + 2);
            break;
          default:
            pcVar8 = pcVar5 + (uint)(byte)pcVar5[1] * (uint)*(ushort *)(pcVar5 + 2) + 4;
            goto LAB_5222fa76;
          case '\f':
            bVar4 = false;
            if (*(int *)(pcVar5 + 0xc) == 0) {
              if ((param_1[0x3c] & *puVar10) == *(uint *)(pcVar5 + 8)) {
                iVar7 = *(int *)(pcVar5 + 0x10);
                if (iVar7 != 0) goto LAB_5222f90a;
                goto LAB_5222fa81;
              }
            }
            else if ((param_1[0x3c] & *puVar10) != *(uint *)(pcVar5 + 8)) {
              iVar7 = *(int *)(pcVar5 + 0x10);
              if (iVar7 == 0) goto LAB_5222fa81;
LAB_5222f90a:
              bVar4 = true;
              local_94 = pcVar5 + iVar7;
            }
            pcVar8 = local_94;
            if (!bVar4) {
              iVar7 = (uint)*(ushort *)(pcVar5 + 2) << 4;
              goto LAB_5222fa71;
            }
            goto LAB_5222fa76;
          case '\r':
            piVar12 = local_7c;
            for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
              *piVar12 = 0;
              piVar12 = piVar12 + 1;
            }
            local_7c[0] = param_1[0x19];
            local_6c = 0;
            local_68 = *(undefined4 *)(local_a4 + 8);
            local_7c[2] = param_1[0x3c];
            local_7c[1] = (int)puVar10 - local_80;
            local_64 = *(undefined4 *)pcVar5;
            (**(code **)(param_1[0x15] + 0x98a))(param_1[0x15]);
            if ((*(int *)(param_1[0x12] + 0x20) != 0) &&
               (uVar6 = D3DHAL_LockDibEngine((int)param_1), uVar6 == 0)) {
              (**(code **)(param_1[0x12] + 0x20))(local_7c);
              D3DHAL_UnlockDibEngine((int)param_1);
            }
            uVar6 = uStack_60;
            if (uStack_60 == 0) {
              iVar7 = 0;
              puVar1 = (ushort *)(pcVar5 + 2);
              if (*puVar1 != 0) {
                do {
                  uVar6 = *puVar10;
                  puVar10 = puVar10 + 1;
                  iVar7 = iVar7 + 1;
                  param_1[0x41] = param_1[0x41] + (uint)(ushort)uVar6;
                } while (iVar7 < (int)(uint)*puVar1);
              }
              param_1[0x3c] = local_7c[2];
              pcVar8 = pcVar5 + (uint)(byte)pcVar5[1] * (uint)*puVar1 + 4;
              goto LAB_5222fa76;
            }
            goto LAB_5222fb14;
          case '\x0e':
            if ((*puVar10 & 1) != 0) {
              param_1[0x3c] = *(undefined4 *)(pcVar5 + 8);
            }
            if ((*puVar10 & 2) != 0) {
              *(int *)(iVar3 + 0x1e8) = *(int *)(pcVar5 + 0xc) << 0x10;
              *(int *)(iVar3 + 0x1ec) = *(int *)(pcVar5 + 0x10) << 0x10;
              *(int *)(iVar3 + 0x1f0) = *(int *)(pcVar5 + 0x14) << 0x10;
              *(int *)(iVar3 + 500) = *(int *)(pcVar5 + 0x18) << 0x10;
            }
            uVar6 = (uint)*(ushort *)(pcVar5 + 2) * 3;
          }
          iVar7 = uVar6 << 3;
LAB_5222fa71:
          pcVar8 = pcVar5 + iVar7 + 4;
LAB_5222fa76:
          pcVar5 = pcVar8;
          cVar2 = *pcVar8;
        }
LAB_5222fa81:
        FUN_5222dad0(param_1,param_2[1]);
        FUN_5222e290(local_a4);
        FUN_5222e290(local_a0);
        param_2[9] = *(int *)(iVar3 + 0x1e8) >> 0x10;
        param_2[0xb] = *(int *)(iVar3 + 0x1f0) + 0xffff >> 0x10;
        param_2[10] = *(int *)(iVar3 + 0x1ec) >> 0x10;
        param_2[0xc] = *(int *)(iVar3 + 500) + 0xffff >> 0x10;
        param_2[8] = param_1[0x3c];
        return 0;
      }
      goto LAB_5222fb28;
    }
  }
  else {
    uVar6 = 0x887601c2;
  }
  return uVar6;
LAB_5222fb14:
  FUN_5222dad0(param_1,param_2[1]);
LAB_5222fb28:
  FUN_5222e290(local_a4);
  FUN_5222e290(local_a0);
  return uVar6;
}



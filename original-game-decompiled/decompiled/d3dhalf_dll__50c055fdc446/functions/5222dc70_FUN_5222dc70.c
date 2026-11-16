
/* ==== FUN_5222dc70 @ 5222dc70 ==== 
 * signature: int __cdecl FUN_5222dc70(undefined4 * param_1)
 * body: 5222dc70-5222e1fb
 */

/* WARNING: Removing unreachable block (ram,0x5222dcef) */

int __cdecl FUN_5222dc70(undefined4 *param_1)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int unaff_EBX;
  uint *puVar6;
  int unaff_ESI;
  uint *puVar7;
  int *piVar8;
  char *pcVar9;
  int unaff_retaddr;
  ushort *local_64;
  int iStack_60;
  int local_5c;
  uint local_58;
  char *pcStack_54;
  int *piStack_50;
  int local_4c;
  int iStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int aiStack_38 [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [16];
  int iStack_8;
  
  local_4c = param_1[10];
  local_64 = (ushort *)param_1[0x17];
  if (((*(uint *)(*(int *)(local_4c + 4) + 0x1c) & 0x10000000) == 0) &&
     ((param_1[0xb] == 0 || ((*(uint *)(*(int *)(param_1[0xb] + 4) + 0x1c) & 0x10000000) == 0)))) {
    local_58 = (uint)((*(uint *)(param_1[0x16] + 0x10) & 0x800) != 0);
    iVar4 = FUN_5222e260((int)param_1,&local_5c);
    if (iVar4 == 0) {
      Ordinal_97(DAT_5224fda8);
      iStack_8 = *(int *)(*(int *)(*(int *)(*(int *)(param_1[1] + 0x1c) + 4) + 4) + 0x14);
      uStack_40 = *(undefined4 *)(param_1[1] + 0x1c);
      local_4c = param_1[0x19];
      iStack_48 = 0;
      uStack_44 = 0;
      iStack_3c = 0;
      piVar8 = aiStack_38;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar8 = 0;
        piVar8 = piVar8 + 1;
      }
      uStack_28 = 0;
      uStack_24 = *(undefined4 *)(iStack_60 + 8);
      cVar1 = *(char *)(param_1[4] + iStack_8);
      aiStack_38[3] = uStack_40;
      aiStack_38[0] = local_4c;
      pcVar3 = (char *)(param_1[4] + iStack_8);
      while (cVar1 != '\v') {
        puVar7 = (uint *)(pcVar3 + 4);
        switch(*pcVar3) {
        case '\x01':
        case '\x02':
        case '\x03':
        case '\r':
          if (*(short *)(pcVar3 + 2) != 0) {
            if (local_5c == 0) {
              FUN_5222e450(piStack_50);
              local_5c = 1;
            }
            aiStack_38[1] = (int)puVar7 - iStack_8;
            aiStack_38[2] = param_1[0x3c];
            uStack_20 = *(undefined4 *)pcVar3;
            (**(code **)(param_1[0x15] + 0x98a))(param_1[0x15]);
            if ((*(int *)(param_1[0x12] + 0x20) != 0) &&
               (uVar5 = D3DHAL_LockDibEngine((int)param_1), uVar5 == 0)) {
              (**(code **)(param_1[0x12] + 0x20))(aiStack_38);
              D3DHAL_UnlockDibEngine((int)param_1);
            }
            iVar4 = iStack_1c;
            if (iStack_1c != 0) goto LAB_5222e1cd;
            switch(*pcVar3) {
            case '\x01':
              iVar4 = 0;
              if (*(short *)(pcVar3 + 2) != 0) {
                do {
                  uVar5 = *puVar7;
                  puVar7 = puVar7 + 1;
                  iVar4 = iVar4 + 1;
                  param_1[0x40] = param_1[0x40] + (uint)(ushort)uVar5;
                } while (iVar4 < (int)(uint)*(ushort *)(pcVar3 + 2));
              }
              break;
            case '\x02':
              param_1[0x3f] = param_1[0x3f] + (uint)*(ushort *)(pcVar3 + 2);
              break;
            case '\x03':
              param_1[0x3e] = param_1[0x3e] + (uint)*(ushort *)(pcVar3 + 2);
              break;
            case '\r':
              iVar4 = 0;
              if (*(short *)(pcVar3 + 2) != 0) {
                do {
                  uVar5 = *puVar7;
                  puVar7 = puVar7 + 1;
                  iVar4 = iVar4 + 1;
                  param_1[0x41] = param_1[0x41] + (uint)(ushort)uVar5;
                } while (iVar4 < (int)(uint)*(ushort *)(pcVar3 + 2));
              }
            }
            param_1[0x3c] = aiStack_38[2];
          }
          pcVar9 = pcVar3 + (uint)(byte)pcVar3[1] * (uint)*(ushort *)(pcVar3 + 2) + 4;
          goto LAB_5222e141;
        case '\x04':
          iVar4 = FUN_52222cf0((int)param_1,(uint)*(ushort *)(pcVar3 + 2),(int *)puVar7);
          if (iVar4 != 0) goto LAB_5222e1cd;
          uVar5 = (uint)*(ushort *)(pcVar3 + 2);
          break;
        case '\x05':
          iVar4 = FUN_52222dd0((int)param_1,(uint)*(ushort *)(pcVar3 + 2),(int)puVar7);
          if (iVar4 != 0) goto LAB_5222e1cd;
          iVar4 = (uint)*(ushort *)(pcVar3 + 2) * 0xc;
          goto LAB_5222e13c;
        case '\x06':
          iVar4 = FUN_52222f20((int)param_1,(uint)*(ushort *)(pcVar3 + 2),(int)puVar7);
          if (iVar4 != 0) goto LAB_5222e1cd;
          uVar5 = (uint)*(ushort *)(pcVar3 + 2);
          break;
        case '\a':
          iVar4 = D3DHELInst_D3DOP_STATELIGHT
                            ((int)param_1,(uint)*(ushort *)(pcVar3 + 2),(int)puVar7);
          if (iVar4 != 0) goto LAB_5222e1cd;
          uVar5 = (uint)*(ushort *)(pcVar3 + 2);
          break;
        case '\b':
          (**(code **)(param_1[0x15] + 0x98a))(param_1[0x15]);
          local_64 = (ushort *)(pcVar3 + 2);
          local_58 = 0;
          puVar6 = (uint *)(pcVar3 + 4);
          if (*local_64 != 0) {
            do {
              FUN_5222e2b0((int)param_1,puVar6);
              local_58 = local_58 + 1;
              puVar6 = puVar6 + 2;
            } while (local_58 < *local_64);
          }
          iStack_48 = (int)puVar7 - iStack_8;
          uStack_44 = (uint)*local_64;
          if ((*(int *)(param_1[0x12] + 0x1c) != 0) &&
             (uVar5 = D3DHAL_LockDibEngine((int)param_1), uVar5 == 0)) {
            (**(code **)(param_1[0x12] + 0x1c))(&local_4c);
            D3DHAL_UnlockDibEngine((int)param_1);
          }
          iVar4 = iStack_3c;
          if (iStack_3c != 0) goto LAB_5222e1cd;
          uVar5 = (uint)*local_64;
          break;
        case '\t':
          iVar4 = FUN_52223030((int)param_1,(uint)*(ushort *)(pcVar3 + 2),puVar7,(int)auStack_18,
                               iStack_60);
          if (iVar4 != 0) goto LAB_5222e1cd;
          iVar4 = (uint)*(ushort *)(pcVar3 + 2) << 4;
          goto LAB_5222e13c;
        case '\n':
          iVar4 = FUN_522305d0(param_1,(uint)*(ushort *)(pcVar3 + 2),puVar7);
          if (iVar4 != 0) goto LAB_5222e1cd;
          uVar5 = (uint)*(ushort *)(pcVar3 + 2);
          break;
        default:
          iVar4 = -0x7ff8ffa9;
LAB_5222e1cd:
          Ordinal_98(DAT_5224fda8);
          FUN_5222e290((int)local_64);
          return iVar4;
        case '\f':
          bVar2 = false;
          if (*(int *)(pcVar3 + 0xc) == 0) {
            if ((param_1[0x3c] & *puVar7) == *(uint *)(pcVar3 + 8)) {
              iVar4 = *(int *)(pcVar3 + 0x10);
              if (iVar4 != 0) goto LAB_5222e0c7;
              goto LAB_5222e14b;
            }
          }
          else if ((param_1[0x3c] & *puVar7) != *(uint *)(pcVar3 + 8)) {
            iVar4 = *(int *)(pcVar3 + 0x10);
            if (iVar4 == 0) goto LAB_5222e14b;
LAB_5222e0c7:
            bVar2 = true;
            pcStack_54 = pcVar3 + iVar4;
          }
          pcVar9 = pcStack_54;
          if (!bVar2) {
            iVar4 = (uint)*(ushort *)(pcVar3 + 2) << 4;
            goto LAB_5222e13c;
          }
          goto LAB_5222e141;
        case '\x0e':
          if ((*puVar7 & 1) != 0) {
            param_1[0x3c] = *(undefined4 *)(pcVar3 + 8);
          }
          if ((*puVar7 & 2) != 0) {
            *(int *)(unaff_EBX + 0x1e8) = *(int *)(pcVar3 + 0xc) << 0x10;
            *(int *)(unaff_EBX + 0x1ec) = *(int *)(pcVar3 + 0x10) << 0x10;
            *(int *)(unaff_EBX + 0x1f0) = *(int *)(pcVar3 + 0x14) << 0x10;
            *(int *)(unaff_EBX + 500) = *(int *)(pcVar3 + 0x18) << 0x10;
          }
          uVar5 = (uint)*(ushort *)(pcVar3 + 2) * 3;
        }
        iVar4 = uVar5 << 3;
LAB_5222e13c:
        pcVar9 = pcVar3 + iVar4 + 4;
LAB_5222e141:
        pcVar3 = pcVar9;
        cVar1 = *pcVar9;
      }
LAB_5222e14b:
      Ordinal_98(DAT_5224fda8);
      FUN_5222e290((int)local_64);
      *(int *)(unaff_retaddr + 0x24) = *(int *)(unaff_ESI + 0x1e8) >> 0x10;
      *(int *)(unaff_retaddr + 0x2c) = *(int *)(unaff_ESI + 0x1f0) + 0xffff >> 0x10;
      *(int *)(unaff_retaddr + 0x28) = *(int *)(unaff_ESI + 0x1ec) >> 0x10;
      *(int *)(unaff_retaddr + 0x30) = *(int *)(unaff_ESI + 500) + 0xffff >> 0x10;
      *(undefined4 *)(unaff_retaddr + 0x20) = param_1[0x3c];
      return 0;
    }
  }
  else {
    iVar4 = -0x7789fe3e;
  }
  return iVar4;
}



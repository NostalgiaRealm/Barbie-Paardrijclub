
/* ==== FUN_00492de0 @ 00492de0 ==== 
 * signature: undefined __cdecl FUN_00492de0(uint * param_1, uint * param_2, ushort param_3, int param_4)
 * body: 00492de0-00493143
 */

void __cdecl FUN_00492de0(uint *param_1,uint *param_2,ushort param_3,int param_4)

{
  uint *puVar1;
  byte *pbVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  
  puVar1 = param_1;
  if (DAT_00829444 == 0) {
    puVar6 = param_2 + param_4;
    if (7 < (short)param_3) {
      if (((((uint)param_1 & 3) == 0) && (((uint)param_2 & 3) == 0)) && (((uint)puVar6 & 3) == 0)) {
        if ((short)param_3 >> 7 != 0) {
          iVar9 = (int)((short)param_3 >> 7);
          do {
            *param_1 = *puVar6 & *param_1 | *param_2;
            param_1[1] = puVar6[1] & param_1[1] | param_2[1];
            param_1[2] = puVar6[2] & param_1[2] | param_2[2];
            param_1[3] = puVar6[3] & param_1[3] | param_2[3];
            param_1[4] = puVar6[4] & param_1[4] | param_2[4];
            param_1[5] = puVar6[5] & param_1[5] | param_2[5];
            param_1[6] = puVar6[6] & param_1[6] | param_2[6];
            param_1[7] = puVar6[7] & param_1[7] | param_2[7];
            param_1[8] = puVar6[8] & param_1[8] | param_2[8];
            param_1[9] = puVar6[9] & param_1[9] | param_2[9];
            param_1[10] = puVar6[10] & param_1[10] | param_2[10];
            param_1[0xb] = puVar6[0xb] & param_1[0xb] | param_2[0xb];
            param_1[0xc] = puVar6[0xc] & param_1[0xc] | param_2[0xc];
            param_1[0xd] = puVar6[0xd] & param_1[0xd] | param_2[0xd];
            param_1[0xe] = puVar6[0xe] & param_1[0xe] | param_2[0xe];
            param_1[0xf] = puVar6[0xf] & param_1[0xf] | param_2[0xf];
            param_1[0x10] = puVar6[0x10] & param_1[0x10] | param_2[0x10];
            param_1[0x11] = puVar6[0x11] & param_1[0x11] | param_2[0x11];
            param_1[0x12] = puVar6[0x12] & param_1[0x12] | param_2[0x12];
            param_1[0x13] = puVar6[0x13] & param_1[0x13] | param_2[0x13];
            param_1[0x14] = puVar6[0x14] & param_1[0x14] | param_2[0x14];
            param_1[0x15] = puVar6[0x15] & param_1[0x15] | param_2[0x15];
            param_1[0x16] = puVar6[0x16] & param_1[0x16] | param_2[0x16];
            param_1[0x17] = puVar6[0x17] & param_1[0x17] | param_2[0x17];
            param_1[0x18] = puVar6[0x18] & param_1[0x18] | param_2[0x18];
            param_1[0x19] = puVar6[0x19] & param_1[0x19] | param_2[0x19];
            param_1[0x1a] = puVar6[0x1a] & param_1[0x1a] | param_2[0x1a];
            param_1[0x1b] = puVar6[0x1b] & param_1[0x1b] | param_2[0x1b];
            param_1[0x1c] = puVar6[0x1c] & param_1[0x1c] | param_2[0x1c];
            param_1[0x1d] = puVar6[0x1d] & param_1[0x1d] | param_2[0x1d];
            param_1[0x1e] = puVar6[0x1e] & param_1[0x1e] | param_2[0x1e];
            puVar1 = puVar6 + 0x1f;
            puVar6 = puVar6 + 0x20;
            param_1[0x1f] = *puVar1 & param_1[0x1f] | param_2[0x1f];
            param_1 = param_1 + 0x20;
            param_2 = param_2 + 0x20;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        iVar9 = (int)(short)((byte)((char)param_3 >> 2) & 0x1f);
        switch(iVar9) {
        case 0x1f:
          param_1[0x1e] = puVar6[0x1e] & param_1[0x1e] | param_2[0x1e];
        case 0x1e:
          param_1[0x1d] = puVar6[0x1d] & param_1[0x1d] | param_2[0x1d];
        case 0x1d:
          param_1[0x1c] = puVar6[0x1c] & param_1[0x1c] | param_2[0x1c];
        case 0x1c:
          param_1[0x1b] = puVar6[0x1b] & param_1[0x1b] | param_2[0x1b];
        case 0x1b:
          param_1[0x1a] = puVar6[0x1a] & param_1[0x1a] | param_2[0x1a];
        case 0x1a:
          param_1[0x19] = puVar6[0x19] & param_1[0x19] | param_2[0x19];
        case 0x19:
          param_1[0x18] = puVar6[0x18] & param_1[0x18] | param_2[0x18];
        case 0x18:
          param_1[0x17] = puVar6[0x17] & param_1[0x17] | param_2[0x17];
        case 0x17:
          param_1[0x16] = puVar6[0x16] & param_1[0x16] | param_2[0x16];
        case 0x16:
          param_1[0x15] = puVar6[0x15] & param_1[0x15] | param_2[0x15];
        case 0x15:
          param_1[0x14] = puVar6[0x14] & param_1[0x14] | param_2[0x14];
        case 0x14:
          param_1[0x13] = puVar6[0x13] & param_1[0x13] | param_2[0x13];
        case 0x13:
          param_1[0x12] = puVar6[0x12] & param_1[0x12] | param_2[0x12];
        case 0x12:
          param_1[0x11] = puVar6[0x11] & param_1[0x11] | param_2[0x11];
        case 0x11:
          param_1[0x10] = puVar6[0x10] & param_1[0x10] | param_2[0x10];
        case 0x10:
          param_1[0xf] = puVar6[0xf] & param_1[0xf] | param_2[0xf];
        case 0xf:
          param_1[0xe] = puVar6[0xe] & param_1[0xe] | param_2[0xe];
        case 0xe:
          param_1[0xd] = puVar6[0xd] & param_1[0xd] | param_2[0xd];
        case 0xd:
          param_1[0xc] = puVar6[0xc] & param_1[0xc] | param_2[0xc];
        case 0xc:
          param_1[0xb] = puVar6[0xb] & param_1[0xb] | param_2[0xb];
        case 0xb:
          param_1[10] = puVar6[10] & param_1[10] | param_2[10];
        case 10:
          param_1[9] = puVar6[9] & param_1[9] | param_2[9];
        case 9:
          param_1[8] = puVar6[8] & param_1[8] | param_2[8];
        case 8:
          param_1[7] = puVar6[7] & param_1[7] | param_2[7];
        case 7:
          param_1[6] = puVar6[6] & param_1[6] | param_2[6];
        case 6:
          param_1[5] = puVar6[5] & param_1[5] | param_2[5];
        case 5:
          param_1[4] = puVar6[4] & param_1[4] | param_2[4];
        case 4:
          param_1[3] = puVar6[3] & param_1[3] | param_2[3];
        case 3:
          param_1[2] = puVar6[2] & param_1[2] | param_2[2];
        case 2:
          param_1[1] = puVar6[1] & param_1[1] | param_2[1];
        case 1:
          *param_1 = *puVar6 & *param_1 | *param_2;
        }
        param_2 = param_2 + iVar9;
        param_1 = param_1 + iVar9;
        puVar6 = puVar6 + iVar9;
        param_3 = param_3 & 3;
        if (param_3 == 0) {
          return;
        }
      }
      else {
        puVar3 = param_2;
        if ((short)param_3 >> 3 != 0) {
          iVar9 = (int)puVar6 - (int)param_2;
          puVar7 = puVar6;
          puVar10 = param_1;
          puVar11 = param_2;
          puVar4 = (uint *)(int)((short)param_3 >> 3);
          do {
            param_1 = puVar4;
            *(byte *)puVar10 = (byte)*puVar10 & (byte)*puVar7 | (byte)*puVar11;
            pbVar2 = (byte *)((int)puVar10 + (int)param_2 + (1 - (int)puVar1));
            puVar6 = puVar7 + 2;
            *(byte *)((int)puVar10 + 1) = pbVar2[iVar9] & *(byte *)((int)puVar10 + 1) | *pbVar2;
            *(byte *)((int)puVar10 + 2) =
                 *(byte *)((int)puVar11 + iVar9 + 2) & *(byte *)((int)puVar10 + 2) |
                 *(byte *)((int)puVar11 + 2);
            *(byte *)((int)puVar10 + 3) =
                 *(byte *)((int)puVar7 + 3) & *(byte *)((int)puVar10 + 3) |
                 *(byte *)((int)puVar11 + 3);
            *(byte *)(puVar10 + 1) = (byte)puVar7[1] & (byte)puVar10[1] | (byte)puVar11[1];
            *(byte *)((int)puVar10 + 5) =
                 *(byte *)((int)puVar7 + 5) & *(byte *)((int)puVar10 + 5) |
                 *(byte *)((int)puVar11 + 5);
            *(byte *)((int)puVar10 + 6) =
                 *(byte *)((int)puVar7 + 6) & *(byte *)((int)puVar10 + 6) |
                 *(byte *)((int)puVar11 + 6);
            *(byte *)((int)puVar10 + 7) =
                 *(byte *)((int)puVar7 + 7) & *(byte *)((int)puVar10 + 7) |
                 *(byte *)((int)puVar11 + 7);
            puVar4 = (uint *)((int)param_1 + -1);
            puVar7 = puVar6;
            param_1 = puVar10 + 2;
            puVar10 = puVar10 + 2;
            puVar3 = puVar11 + 2;
            puVar11 = puVar11 + 2;
          } while (puVar4 != (uint *)0x0);
        }
        param_2 = puVar3;
        param_3 = param_3 & 7;
        if (param_3 == 0) {
          return;
        }
      }
    }
    switch(param_3) {
    case 7:
      *(byte *)((int)param_1 + 6) =
           *(byte *)((int)puVar6 + 6) & *(byte *)((int)param_1 + 6) | *(byte *)((int)param_2 + 6);
    case 6:
      *(byte *)((int)param_1 + 5) =
           *(byte *)((int)puVar6 + 5) & *(byte *)((int)param_1 + 5) | *(byte *)((int)param_2 + 5);
    case 5:
      *(byte *)(param_1 + 1) = (byte)puVar6[1] & (byte)param_1[1] | (byte)param_2[1];
    case 4:
      *(byte *)((int)param_1 + 3) =
           *(byte *)((int)puVar6 + 3) & *(byte *)((int)param_1 + 3) | *(byte *)((int)param_2 + 3);
    case 3:
      *(byte *)((int)param_1 + 2) =
           *(byte *)((int)puVar6 + 2) & *(byte *)((int)param_1 + 2) | *(byte *)((int)param_2 + 2);
    case 2:
      *(byte *)((int)param_1 + 1) =
           *(byte *)((int)puVar6 + 1) & *(byte *)((int)param_1 + 1) | *(byte *)((int)param_2 + 1);
    case 1:
      *(byte *)param_1 = (byte)*puVar6 & (byte)*param_1 | (byte)*param_2;
    }
  }
  else if (DAT_00829444 == 8) {
    if (param_3 != 0) {
      iVar8 = (int)param_2 - (int)param_1;
      iVar9 = param_4 * 4 - (int)param_1;
      iVar5 = (int)(short)param_3;
      do {
        if (*(char *)((int)param_1 + (int)param_2 + iVar9) == '\0') {
          *(undefined1 *)param_1 = *(undefined1 *)((int)param_1 + iVar8);
        }
        param_1 = (uint *)((int)param_1 + 1);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      return;
    }
  }
  else if (DAT_00829444 == 0x10) {
    if ((short)param_3 >> 1 != 0) {
      iVar8 = (int)param_2 - (int)param_1;
      iVar9 = param_4 * 4 - (int)param_1;
      iVar5 = (int)((short)param_3 >> 1);
      do {
        if (*(short *)((int)param_1 + (int)param_2 + iVar9) == 0) {
          *(undefined2 *)param_1 = *(undefined2 *)((int)param_1 + iVar8);
        }
        param_1 = (uint *)((int)param_1 + 2);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      return;
    }
  }
  else if (DAT_00829444 == 0x20) {
    if ((short)param_3 >> 2 != 0) {
      iVar8 = (int)param_2 - (int)param_1;
      iVar9 = param_4 * 4 - (int)param_1;
      iVar5 = (int)((short)param_3 >> 2);
      do {
        if (*(int *)((int)param_1 + (int)param_2 + iVar9) == 0) {
          *param_1 = *(uint *)((int)param_1 + iVar8);
        }
        param_1 = param_1 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      return;
    }
  }
  return;
}



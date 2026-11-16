
/* ==== FUN_004929f0 @ 004929f0 ==== 
 * signature: undefined __cdecl FUN_004929f0(undefined4 * param_1, undefined4 * param_2, ushort param_3)
 * body: 004929f0-00492bc5
 */

void __cdecl FUN_004929f0(undefined4 *param_1,undefined4 *param_2,ushort param_3)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (DAT_00829444 == 0) {
    if (7 < (short)param_3) {
      if ((((uint)param_1 & 3) == 0) && (((uint)param_2 & 3) == 0)) {
        if ((short)param_3 >> 7 != 0) {
          iVar4 = (int)((short)param_3 >> 7);
          puVar3 = param_2;
          do {
            param_2 = puVar3 + 0x20;
            *param_1 = *puVar3;
            param_1[1] = puVar3[1];
            param_1[2] = puVar3[2];
            param_1[3] = puVar3[3];
            param_1[4] = puVar3[4];
            param_1[5] = puVar3[5];
            param_1[6] = puVar3[6];
            param_1[7] = puVar3[7];
            param_1[8] = puVar3[8];
            param_1[9] = puVar3[9];
            param_1[10] = puVar3[10];
            param_1[0xb] = puVar3[0xb];
            param_1[0xc] = puVar3[0xc];
            param_1[0xd] = puVar3[0xd];
            param_1[0xe] = puVar3[0xe];
            param_1[0xf] = puVar3[0xf];
            param_1[0x10] = puVar3[0x10];
            param_1[0x11] = puVar3[0x11];
            param_1[0x12] = puVar3[0x12];
            param_1[0x13] = puVar3[0x13];
            param_1[0x14] = puVar3[0x14];
            param_1[0x15] = puVar3[0x15];
            param_1[0x16] = puVar3[0x16];
            param_1[0x17] = puVar3[0x17];
            param_1[0x18] = puVar3[0x18];
            param_1[0x19] = puVar3[0x19];
            param_1[0x1a] = puVar3[0x1a];
            param_1[0x1b] = puVar3[0x1b];
            param_1[0x1c] = puVar3[0x1c];
            param_1[0x1d] = puVar3[0x1d];
            param_1[0x1e] = puVar3[0x1e];
            param_1[0x1f] = puVar3[0x1f];
            param_1 = param_1 + 0x20;
            iVar4 = iVar4 + -1;
            puVar3 = param_2;
          } while (iVar4 != 0);
        }
        iVar4 = (int)(short)((byte)((char)param_3 >> 2) & 0x1f);
        switch(iVar4) {
        case 0x1f:
          param_1[0x1e] = param_2[0x1e];
        case 0x1e:
          param_1[0x1d] = param_2[0x1d];
        case 0x1d:
          param_1[0x1c] = param_2[0x1c];
        case 0x1c:
          param_1[0x1b] = param_2[0x1b];
        case 0x1b:
          param_1[0x1a] = param_2[0x1a];
        case 0x1a:
          param_1[0x19] = param_2[0x19];
        case 0x19:
          param_1[0x18] = param_2[0x18];
        case 0x18:
          param_1[0x17] = param_2[0x17];
        case 0x17:
          param_1[0x16] = param_2[0x16];
        case 0x16:
          param_1[0x15] = param_2[0x15];
        case 0x15:
          param_1[0x14] = param_2[0x14];
        case 0x14:
          param_1[0x13] = param_2[0x13];
        case 0x13:
          param_1[0x12] = param_2[0x12];
        case 0x12:
          param_1[0x11] = param_2[0x11];
        case 0x11:
          param_1[0x10] = param_2[0x10];
        case 0x10:
          param_1[0xf] = param_2[0xf];
        case 0xf:
          param_1[0xe] = param_2[0xe];
        case 0xe:
          param_1[0xd] = param_2[0xd];
        case 0xd:
          param_1[0xc] = param_2[0xc];
        case 0xc:
          param_1[0xb] = param_2[0xb];
        case 0xb:
          param_1[10] = param_2[10];
        case 10:
          param_1[9] = param_2[9];
        case 9:
          param_1[8] = param_2[8];
        case 8:
          param_1[7] = param_2[7];
        case 7:
          param_1[6] = param_2[6];
        case 6:
          param_1[5] = param_2[5];
        case 5:
          param_1[4] = param_2[4];
        case 4:
          param_1[3] = param_2[3];
        case 3:
          param_1[2] = param_2[2];
        case 2:
          param_1[1] = param_2[1];
        case 1:
          *param_1 = *param_2;
        }
        uVar1 = param_3 & 3;
        param_3 = param_3 & 3;
        param_1 = param_1 + iVar4;
        param_2 = param_2 + iVar4;
        if (uVar1 == 0) {
          return;
        }
      }
      else {
        puVar3 = param_1;
        puVar2 = param_2;
        if ((short)param_3 >> 3 != 0) {
          iVar4 = (int)((short)param_3 >> 3);
          puVar6 = param_2;
          do {
            *(undefined1 *)puVar3 = *(undefined1 *)puVar6;
            *(undefined1 *)((int)puVar3 + 1) =
                 *(undefined1 *)((int)puVar3 + (int)param_2 + (1 - (int)param_1));
            *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)puVar6 + 2);
            *(undefined1 *)((int)puVar3 + 3) = *(undefined1 *)((int)puVar6 + 3);
            *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(puVar6 + 1);
            *(undefined1 *)((int)puVar3 + 5) = *(undefined1 *)((int)puVar6 + 5);
            *(undefined1 *)((int)puVar3 + 6) = *(undefined1 *)((int)puVar6 + 6);
            *(undefined1 *)((int)puVar3 + 7) = *(undefined1 *)((int)puVar6 + 7);
            puVar3 = puVar3 + 2;
            iVar4 = iVar4 + -1;
            puVar2 = puVar6 + 2;
            puVar6 = puVar6 + 2;
          } while (iVar4 != 0);
        }
        param_2 = puVar2;
        param_1 = puVar3;
        uVar1 = param_3 & 7;
        param_3 = param_3 & 7;
        if (uVar1 == 0) {
          return;
        }
      }
    }
    switch(param_3) {
    case 7:
      *(undefined1 *)((int)param_1 + 6) = *(undefined1 *)((int)param_2 + 6);
    case 6:
      *(undefined1 *)((int)param_1 + 5) = *(undefined1 *)((int)param_2 + 5);
    case 5:
      *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
    case 4:
      *(undefined1 *)((int)param_1 + 3) = *(undefined1 *)((int)param_2 + 3);
    case 3:
      *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
    case 2:
      *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
    case 1:
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
    }
  }
  else if (DAT_00829444 == 8) {
    if (param_3 != 0) {
      iVar4 = (int)param_2 - (int)param_1;
      iVar5 = (int)(short)param_3;
      do {
        *(undefined1 *)param_1 = *(undefined1 *)((int)param_1 + iVar4);
        param_1 = (undefined4 *)((int)param_1 + 1);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      return;
    }
  }
  else if (DAT_00829444 == 0x10) {
    if ((short)param_3 >> 1 != 0) {
      iVar4 = (int)param_2 - (int)param_1;
      iVar5 = (int)((short)param_3 >> 1);
      do {
        *(undefined2 *)param_1 = *(undefined2 *)((int)param_1 + iVar4);
        param_1 = (undefined4 *)((int)param_1 + 2);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      return;
    }
  }
  else if ((DAT_00829444 == 0x20) && ((short)param_3 >> 2 != 0)) {
    iVar4 = (int)param_2 - (int)param_1;
    iVar5 = (int)((short)param_3 >> 2);
    do {
      *param_1 = *(undefined4 *)((int)param_1 + iVar4);
      param_1 = param_1 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    return;
  }
  return;
}



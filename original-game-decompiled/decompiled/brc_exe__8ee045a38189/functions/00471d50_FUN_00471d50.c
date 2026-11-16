
/* ==== FUN_00471d50 @ 00471d50 ==== 
 * signature: undefined __cdecl FUN_00471d50(undefined4 * param_1, undefined4 param_2, ushort param_3)
 * body: 00471d50-00471ef4
 */

void __cdecl FUN_00471d50(undefined4 *param_1,undefined4 param_2,ushort param_3)

{
  ushort uVar1;
  short sVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  
  if (DAT_00829444 == 0) {
    uVar4 = (undefined1)((uint)param_2 >> 8);
    if (7 < (short)param_3) {
      if (((uint)param_1 & 3) == 0) {
        if ((short)param_3 >> 7 != 0) {
          iVar5 = (short)(((short)param_3 >> 7) + -1) + 1;
          do {
            *param_1 = param_2;
            param_1[1] = param_2;
            param_1[2] = param_2;
            param_1[3] = param_2;
            param_1[4] = param_2;
            param_1[5] = param_2;
            param_1[6] = param_2;
            param_1[7] = param_2;
            param_1[8] = param_2;
            param_1[9] = param_2;
            param_1[10] = param_2;
            param_1[0xb] = param_2;
            param_1[0xc] = param_2;
            param_1[0xd] = param_2;
            param_1[0xe] = param_2;
            param_1[0xf] = param_2;
            param_1[0x10] = param_2;
            param_1[0x11] = param_2;
            param_1[0x12] = param_2;
            param_1[0x13] = param_2;
            param_1[0x14] = param_2;
            param_1[0x15] = param_2;
            param_1[0x16] = param_2;
            param_1[0x17] = param_2;
            param_1[0x18] = param_2;
            param_1[0x19] = param_2;
            param_1[0x1a] = param_2;
            param_1[0x1b] = param_2;
            param_1[0x1c] = param_2;
            param_1[0x1d] = param_2;
            param_1[0x1e] = param_2;
            param_1[0x1f] = param_2;
            param_1 = param_1 + 0x20;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        iVar5 = (int)(short)((byte)((char)param_3 >> 2) & 0x1f);
        switch(iVar5) {
        case 0x1f:
          param_1[0x1e] = param_2;
        case 0x1e:
          param_1[0x1d] = param_2;
        case 0x1d:
          param_1[0x1c] = param_2;
        case 0x1c:
          param_1[0x1b] = param_2;
        case 0x1b:
          param_1[0x1a] = param_2;
        case 0x1a:
          param_1[0x19] = param_2;
        case 0x19:
          param_1[0x18] = param_2;
        case 0x18:
          param_1[0x17] = param_2;
        case 0x17:
          param_1[0x16] = param_2;
        case 0x16:
          param_1[0x15] = param_2;
        case 0x15:
          param_1[0x14] = param_2;
        case 0x14:
          param_1[0x13] = param_2;
        case 0x13:
          param_1[0x12] = param_2;
        case 0x12:
          param_1[0x11] = param_2;
        case 0x11:
          param_1[0x10] = param_2;
        case 0x10:
          param_1[0xf] = param_2;
        case 0xf:
          param_1[0xe] = param_2;
        case 0xe:
          param_1[0xd] = param_2;
        case 0xd:
          param_1[0xc] = param_2;
        case 0xc:
          param_1[0xb] = param_2;
        case 0xb:
          param_1[10] = param_2;
        case 10:
          param_1[9] = param_2;
        case 9:
          param_1[8] = param_2;
        case 8:
          param_1[7] = param_2;
        case 7:
          param_1[6] = param_2;
        case 6:
          param_1[5] = param_2;
        case 5:
          param_1[4] = param_2;
        case 4:
          param_1[3] = param_2;
        case 3:
          param_1[2] = param_2;
        case 2:
          param_1[1] = param_2;
        case 1:
          *param_1 = param_2;
        default:
          uVar1 = param_3 & 3;
          param_3 = param_3 & 3;
          param_1 = param_1 + iVar5;
        }
      }
      else {
        if ((short)param_3 >> 3 != 0) {
          iVar5 = (int)((short)param_3 >> 3);
          do {
            *(undefined1 *)param_1 = (undefined1)param_2;
            *(undefined1 *)((int)param_1 + 1) = uVar4;
            *(undefined1 *)((int)param_1 + 2) = (undefined1)param_2;
            *(undefined1 *)((int)param_1 + 3) = uVar4;
            *(undefined1 *)(param_1 + 1) = (undefined1)param_2;
            *(undefined1 *)((int)param_1 + 5) = uVar4;
            *(undefined1 *)((int)param_1 + 6) = (undefined1)param_2;
            *(undefined1 *)((int)param_1 + 7) = uVar4;
            param_1 = param_1 + 2;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        uVar1 = param_3 & 7;
        param_3 = param_3 & 7;
      }
      if (uVar1 == 0) {
        return;
      }
    }
    switch(param_3) {
    case 7:
      *(undefined1 *)param_1 = uVar4;
      param_1 = (undefined4 *)((int)param_1 + 1);
    case 6:
      *(undefined1 *)param_1 = (undefined1)param_2;
      param_1 = (undefined4 *)((int)param_1 + 1);
    case 5:
      *(undefined1 *)param_1 = uVar4;
      param_1 = (undefined4 *)((int)param_1 + 1);
    case 4:
      *(undefined1 *)param_1 = (undefined1)param_2;
      param_1 = (undefined4 *)((int)param_1 + 1);
    case 3:
      *(undefined1 *)param_1 = uVar4;
      param_1 = (undefined4 *)((int)param_1 + 1);
    case 2:
      *(undefined1 *)param_1 = (undefined1)param_2;
      param_1 = (undefined4 *)((int)param_1 + 1);
    case 1:
      *(undefined1 *)param_1 = uVar4;
    }
  }
  else if (DAT_00829444 == 8) {
    if (param_3 != 0) {
      for (uVar6 = (uint)(int)(short)param_3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *param_1 = CONCAT22(CONCAT11((undefined1)param_2,(undefined1)param_2),
                            CONCAT11((undefined1)param_2,(undefined1)param_2));
        param_1 = param_1 + 1;
      }
      for (uVar6 = (int)(short)param_3 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)param_1 = (undefined1)param_2;
        param_1 = (undefined4 *)((int)param_1 + 1);
      }
      return;
    }
  }
  else if (DAT_00829444 == 0x10) {
    sVar2 = (short)param_3 >> 1;
    if (sVar2 != 0) {
      uVar3 = (undefined2)param_2;
      for (uVar6 = (uint)(int)sVar2 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
        *param_1 = CONCAT22(uVar3,uVar3);
        param_1 = param_1 + 1;
      }
      for (uVar6 = (uint)(((int)sVar2 & 1U) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined2 *)param_1 = uVar3;
        param_1 = (undefined4 *)((int)param_1 + 2);
      }
      return;
    }
  }
  else if ((DAT_00829444 == 0x20) && ((short)param_3 >> 2 != 0)) {
    for (iVar5 = (int)((short)param_3 >> 2); iVar5 != 0; iVar5 = iVar5 + -1) {
      *param_1 = param_2;
      param_1 = param_1 + 1;
    }
    return;
  }
  return;
}



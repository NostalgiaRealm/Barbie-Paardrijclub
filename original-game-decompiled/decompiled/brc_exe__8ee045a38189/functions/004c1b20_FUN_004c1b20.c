
/* ==== FUN_004c1b20 @ 004c1b20 ==== 
 * signature: undefined __fastcall FUN_004c1b20(int * param_1)
 * body: 004c1b20-004c1c48
 */

void __fastcall FUN_004c1b20(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar3;
  uint uVar2;
  int *piVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  longlong lVar8;
  longlong lVar9;
  
  lVar8 = __ftol();
  lVar9 = __ftol();
  uVar2 = (int)lVar9 - (int)lVar8;
  piVar4 = (int *)(*param_1 + (int)lVar8);
  iVar5 = param_1[3];
  uVar7 = (ushort)uVar2;
  if (DAT_00829444 != 0) {
    FUN_00492950(piVar4,iVar5,uVar7);
    return;
  }
  uVar1 = (undefined1)iVar5;
  uVar3 = (undefined1)((uint)iVar5 >> 8);
  if (7 < (short)uVar7) {
    if (((uint)piVar4 & 3) == 0) {
      if ((short)uVar7 >> 7 != 0) {
        iVar6 = (short)(((short)uVar7 >> 7) + -1) + 1;
        do {
          *piVar4 = iVar5;
          piVar4[1] = iVar5;
          piVar4[2] = iVar5;
          piVar4[3] = iVar5;
          piVar4[4] = iVar5;
          piVar4[5] = iVar5;
          piVar4[6] = iVar5;
          piVar4[7] = iVar5;
          piVar4[8] = iVar5;
          piVar4[9] = iVar5;
          piVar4[10] = iVar5;
          piVar4[0xb] = iVar5;
          piVar4[0xc] = iVar5;
          piVar4[0xd] = iVar5;
          piVar4[0xe] = iVar5;
          piVar4[0xf] = iVar5;
          piVar4[0x10] = iVar5;
          piVar4[0x11] = iVar5;
          piVar4[0x12] = iVar5;
          piVar4[0x13] = iVar5;
          piVar4[0x14] = iVar5;
          piVar4[0x15] = iVar5;
          piVar4[0x16] = iVar5;
          piVar4[0x17] = iVar5;
          piVar4[0x18] = iVar5;
          piVar4[0x19] = iVar5;
          piVar4[0x1a] = iVar5;
          piVar4[0x1b] = iVar5;
          piVar4[0x1c] = iVar5;
          piVar4[0x1d] = iVar5;
          piVar4[0x1e] = iVar5;
          piVar4[0x1f] = iVar5;
          piVar4 = piVar4 + 0x20;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      iVar6 = (int)(short)((byte)((char)uVar2 >> 2) & 0x1f);
      switch(iVar6) {
      case 0x1f:
        piVar4[0x1e] = iVar5;
      case 0x1e:
        piVar4[0x1d] = iVar5;
      case 0x1d:
        piVar4[0x1c] = iVar5;
      case 0x1c:
        piVar4[0x1b] = iVar5;
      case 0x1b:
        piVar4[0x1a] = iVar5;
      case 0x1a:
        piVar4[0x19] = iVar5;
      case 0x19:
        piVar4[0x18] = iVar5;
      case 0x18:
        piVar4[0x17] = iVar5;
      case 0x17:
        piVar4[0x16] = iVar5;
      case 0x16:
        piVar4[0x15] = iVar5;
      case 0x15:
        piVar4[0x14] = iVar5;
      case 0x14:
        piVar4[0x13] = iVar5;
      case 0x13:
        piVar4[0x12] = iVar5;
      case 0x12:
        piVar4[0x11] = iVar5;
      case 0x11:
        piVar4[0x10] = iVar5;
      case 0x10:
        piVar4[0xf] = iVar5;
      case 0xf:
        piVar4[0xe] = iVar5;
      case 0xe:
        piVar4[0xd] = iVar5;
      case 0xd:
        piVar4[0xc] = iVar5;
      case 0xc:
        piVar4[0xb] = iVar5;
      case 0xb:
        piVar4[10] = iVar5;
      case 10:
        piVar4[9] = iVar5;
      case 9:
        piVar4[8] = iVar5;
      case 8:
        piVar4[7] = iVar5;
      case 7:
        piVar4[6] = iVar5;
      case 6:
        piVar4[5] = iVar5;
      case 5:
        piVar4[4] = iVar5;
      case 4:
        piVar4[3] = iVar5;
      case 3:
        piVar4[2] = iVar5;
      case 2:
        piVar4[1] = iVar5;
      case 1:
        *piVar4 = iVar5;
      default:
        uVar2 = uVar2 & 3;
        uVar7 = uVar7 & 3;
        piVar4 = piVar4 + iVar6;
      }
    }
    else {
      if ((short)uVar7 >> 3 != 0) {
        iVar5 = (int)((short)uVar7 >> 3);
        do {
          *(undefined1 *)piVar4 = uVar1;
          *(undefined1 *)((int)piVar4 + 1) = uVar3;
          *(undefined1 *)((int)piVar4 + 2) = uVar1;
          *(undefined1 *)((int)piVar4 + 3) = uVar3;
          *(undefined1 *)(piVar4 + 1) = uVar1;
          *(undefined1 *)((int)piVar4 + 5) = uVar3;
          *(undefined1 *)((int)piVar4 + 6) = uVar1;
          *(undefined1 *)((int)piVar4 + 7) = uVar3;
          piVar4 = piVar4 + 2;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      uVar2 = uVar2 & 7;
      uVar7 = uVar7 & 7;
    }
    if (uVar2 == 0) {
      return;
    }
  }
  switch(uVar7) {
  case 7:
    *(undefined1 *)piVar4 = uVar3;
    piVar4 = (int *)((int)piVar4 + 1);
  case 6:
    *(undefined1 *)piVar4 = uVar1;
    piVar4 = (int *)((int)piVar4 + 1);
  case 5:
    *(undefined1 *)piVar4 = uVar3;
    piVar4 = (int *)((int)piVar4 + 1);
  case 4:
    *(undefined1 *)piVar4 = uVar1;
    piVar4 = (int *)((int)piVar4 + 1);
  case 3:
    *(undefined1 *)piVar4 = uVar3;
    piVar4 = (int *)((int)piVar4 + 1);
  case 2:
    *(undefined1 *)piVar4 = uVar1;
    piVar4 = (int *)((int)piVar4 + 1);
  case 1:
    *(undefined1 *)piVar4 = uVar3;
    return;
  default:
    return;
  }
}



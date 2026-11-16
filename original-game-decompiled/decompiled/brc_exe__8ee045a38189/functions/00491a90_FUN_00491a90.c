
/* ==== FUN_00491a90 @ 00491a90 ==== 
 * signature: undefined4 __cdecl FUN_00491a90(int param_1, uint * param_2, uint param_3, short param_4)
 * body: 00491a90-00491c42
 */

uint __cdecl FUN_00491a90(int param_1,uint *param_2,uint param_3,short param_4)

{
  undefined1 uVar1;
  undefined1 uVar3;
  int *piVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  short sVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  
  uVar7 = 0;
  piVar2 = (int *)(*(int *)(*(int *)(param_1 + 8) + 4 + param_4 * 4 + param_1 + 8) + param_1);
  piVar2 = (int *)((int)piVar2 + *piVar2 + 4);
  sVar4 = (short)*piVar2;
  if (sVar4 != 4) {
    while ((param_3 < uVar7 || ((int)*(short *)((int)piVar2 + 2) + uVar7 <= param_3))) {
      iVar5 = (int)*(short *)((int)piVar2 + 2);
      uVar7 = uVar7 + iVar5;
      switch(sVar4) {
      case 0:
        piVar2 = piVar2 + 1;
        break;
      case 1:
        piVar2 = piVar2 + 2;
        break;
      case 2:
        piVar2 = (int *)((int)piVar2 + iVar5 + 4);
        break;
      case 3:
        piVar2 = (int *)((int)piVar2 + iVar5 * 2 + 8);
      }
      piVar2 = (int *)((int)piVar2 + *piVar2 + 4);
      sVar4 = (short)*piVar2;
      if (sVar4 == 4) {
        return (uint)piVar2 & 0xffff0000;
      }
    }
    iVar5 = param_3 - uVar7;
    uVar7 = *(short *)((int)piVar2 + 2) - iVar5;
    if (4 < uVar7) {
      uVar7 = 4;
    }
    uVar6 = (ushort)uVar7;
    switch((short)*piVar2) {
    case 0:
      goto switchD_00491b2c_caseD_0;
    case 1:
      piVar2 = (int *)piVar2[1];
      if (DAT_00829444 != 0) {
        FUN_00492950(param_2,piVar2,uVar6);
        return CONCAT22(extraout_var,1);
      }
      uVar1 = SUB41(piVar2,0);
      uVar3 = (undefined1)((uint)piVar2 >> 8);
      if (7 < (short)uVar6) {
        if (((uint)param_2 & 3) == 0) {
          if ((short)uVar6 >> 7 != 0) {
            iVar5 = (short)(((short)uVar6 >> 7) + -1) + 1;
            do {
              *param_2 = (uint)piVar2;
              param_2[1] = (uint)piVar2;
              param_2[2] = (uint)piVar2;
              param_2[3] = (uint)piVar2;
              param_2[4] = (uint)piVar2;
              param_2[5] = (uint)piVar2;
              param_2[6] = (uint)piVar2;
              param_2[7] = (uint)piVar2;
              param_2[8] = (uint)piVar2;
              param_2[9] = (uint)piVar2;
              param_2[10] = (uint)piVar2;
              param_2[0xb] = (uint)piVar2;
              param_2[0xc] = (uint)piVar2;
              param_2[0xd] = (uint)piVar2;
              param_2[0xe] = (uint)piVar2;
              param_2[0xf] = (uint)piVar2;
              param_2[0x10] = (uint)piVar2;
              param_2[0x11] = (uint)piVar2;
              param_2[0x12] = (uint)piVar2;
              param_2[0x13] = (uint)piVar2;
              param_2[0x14] = (uint)piVar2;
              param_2[0x15] = (uint)piVar2;
              param_2[0x16] = (uint)piVar2;
              param_2[0x17] = (uint)piVar2;
              param_2[0x18] = (uint)piVar2;
              param_2[0x19] = (uint)piVar2;
              param_2[0x1a] = (uint)piVar2;
              param_2[0x1b] = (uint)piVar2;
              param_2[0x1c] = (uint)piVar2;
              param_2[0x1d] = (uint)piVar2;
              param_2[0x1e] = (uint)piVar2;
              param_2[0x1f] = (uint)piVar2;
              param_2 = param_2 + 0x20;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
          iVar5 = (int)(short)((byte)((char)uVar7 >> 2) & 0x1f);
          switch(iVar5) {
          case 0x1f:
            param_2[0x1e] = (uint)piVar2;
          case 0x1e:
            param_2[0x1d] = (uint)piVar2;
          case 0x1d:
            param_2[0x1c] = (uint)piVar2;
          case 0x1c:
            param_2[0x1b] = (uint)piVar2;
          case 0x1b:
            param_2[0x1a] = (uint)piVar2;
          case 0x1a:
            param_2[0x19] = (uint)piVar2;
          case 0x19:
            param_2[0x18] = (uint)piVar2;
          case 0x18:
            param_2[0x17] = (uint)piVar2;
          case 0x17:
            param_2[0x16] = (uint)piVar2;
          case 0x16:
            param_2[0x15] = (uint)piVar2;
          case 0x15:
            param_2[0x14] = (uint)piVar2;
          case 0x14:
            param_2[0x13] = (uint)piVar2;
          case 0x13:
            param_2[0x12] = (uint)piVar2;
          case 0x12:
            param_2[0x11] = (uint)piVar2;
          case 0x11:
            param_2[0x10] = (uint)piVar2;
          case 0x10:
            param_2[0xf] = (uint)piVar2;
          case 0xf:
            param_2[0xe] = (uint)piVar2;
          case 0xe:
            param_2[0xd] = (uint)piVar2;
          case 0xd:
            param_2[0xc] = (uint)piVar2;
          case 0xc:
            param_2[0xb] = (uint)piVar2;
          case 0xb:
            param_2[10] = (uint)piVar2;
          case 10:
            param_2[9] = (uint)piVar2;
          case 9:
            param_2[8] = (uint)piVar2;
          case 8:
            param_2[7] = (uint)piVar2;
          case 7:
            param_2[6] = (uint)piVar2;
          case 6:
            param_2[5] = (uint)piVar2;
          case 5:
            param_2[4] = (uint)piVar2;
          case 4:
            param_2[3] = (uint)piVar2;
          case 3:
            param_2[2] = (uint)piVar2;
          case 2:
            param_2[1] = (uint)piVar2;
          case 1:
            *param_2 = (uint)piVar2;
          default:
            uVar7 = uVar7 & 3;
            uVar6 = uVar6 & 3;
            param_2 = param_2 + iVar5;
          }
        }
        else {
          if ((short)uVar6 >> 3 != 0) {
            iVar5 = (int)((short)uVar6 >> 3);
            do {
              *(undefined1 *)param_2 = uVar1;
              *(undefined1 *)((int)param_2 + 1) = uVar3;
              *(undefined1 *)((int)param_2 + 2) = uVar1;
              *(undefined1 *)((int)param_2 + 3) = uVar3;
              *(undefined1 *)(param_2 + 1) = uVar1;
              *(undefined1 *)((int)param_2 + 5) = uVar3;
              *(undefined1 *)((int)param_2 + 6) = uVar1;
              *(undefined1 *)((int)param_2 + 7) = uVar3;
              param_2 = param_2 + 2;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
          uVar7 = uVar7 & 7;
          uVar6 = uVar6 & 7;
        }
        if (uVar7 == 0) break;
      }
      switch(uVar6) {
      case 7:
        *(undefined1 *)param_2 = uVar3;
        param_2 = (uint *)((int)param_2 + 1);
      case 6:
        *(undefined1 *)param_2 = uVar1;
        param_2 = (uint *)((int)param_2 + 1);
      case 5:
        *(undefined1 *)param_2 = uVar3;
        param_2 = (uint *)((int)param_2 + 1);
      case 4:
        *(undefined1 *)param_2 = uVar1;
        param_2 = (uint *)((int)param_2 + 1);
      case 3:
        *(undefined1 *)param_2 = uVar3;
        param_2 = (uint *)((int)param_2 + 1);
      case 2:
        *(undefined1 *)param_2 = uVar1;
        param_2 = (uint *)((int)param_2 + 1);
      case 1:
        *(undefined1 *)param_2 = uVar3;
        return CONCAT22((short)((uint)piVar2 >> 0x10),1);
      }
      break;
    case 2:
      FUN_004929f0(param_2,(undefined4 *)((int)piVar2 + iVar5 + 4),uVar6);
      return CONCAT22(extraout_var_00,1);
    case 3:
      piVar2 = (int *)FUN_00492de0(param_2,(uint *)((int)piVar2 + iVar5 + 8),uVar6,piVar2[1]);
    }
    return CONCAT22((short)((uint)piVar2 >> 0x10),1);
  }
switchD_00491b2c_caseD_0:
  return (uint)piVar2 & 0xffff0000;
}



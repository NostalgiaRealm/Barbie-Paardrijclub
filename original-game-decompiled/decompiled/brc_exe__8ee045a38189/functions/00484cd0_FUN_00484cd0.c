
/* ==== FUN_00484cd0 @ 00484cd0 ==== 
 * signature: undefined __cdecl FUN_00484cd0(int param_1, short param_2, short param_3, uint * param_4)
 * body: 00484cd0-00484f48
 * note: Restored original bounded function from analysis fragments. Evidence: Original raster decoder prologue at 00484cd0 and final RET at 00484f48; 00484e29 is a switch-body store entered by finite table at 00484e22, not an independent function.
 */

/* Restored original bounded function from analysis fragments. Evidence: Original raster decoder
   prologue at 00484cd0 and final RET at 00484f48; 00484e29 is a switch-body store entered by finite
   table at 00484e22, not an independent function. */

void __cdecl FUN_00484cd0(int param_1,short param_2,short param_3,uint *param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint *puVar4;
  int iVar5;
  ushort uVar6;
  int *piVar7;
  
  piVar7 = (int *)(param_1 + 8);
  param_1 = (int)param_2;
  piVar7 = (int *)((int)piVar7 + *piVar7 + 4 + param_1 * 4);
  if (param_2 == 0) {
    return;
  }
LAB_00484cf8:
  _param_2 = param_4;
  puVar4 = param_4;
  do {
    piVar7 = (int *)((int)piVar7 + *piVar7 + 4);
    switch((short)*piVar7) {
    case 0:
      puVar4 = (uint *)((int)puVar4 + (int)*(short *)((int)piVar7 + 2));
      piVar7 = piVar7 + 1;
      _param_2 = puVar4;
      break;
    case 1:
      uVar6 = *(ushort *)((int)piVar7 + 2);
      uVar1 = piVar7[1];
      if (DAT_00829444 == 0) {
        uVar2 = (undefined1)uVar1;
        uVar3 = (undefined1)(uVar1 >> 8);
        if (7 < (short)uVar6) {
          if (((uint)puVar4 & 3) == 0) {
            if ((short)uVar6 >> 7 != 0) {
              iVar5 = (short)(((short)uVar6 >> 7) + -1) + 1;
              do {
                *puVar4 = uVar1;
                puVar4[1] = uVar1;
                puVar4[2] = uVar1;
                puVar4[3] = uVar1;
                puVar4[4] = uVar1;
                puVar4[5] = uVar1;
                puVar4[6] = uVar1;
                puVar4[7] = uVar1;
                puVar4[8] = uVar1;
                puVar4[9] = uVar1;
                puVar4[10] = uVar1;
                puVar4[0xb] = uVar1;
                puVar4[0xc] = uVar1;
                puVar4[0xd] = uVar1;
                puVar4[0xe] = uVar1;
                puVar4[0xf] = uVar1;
                puVar4[0x10] = uVar1;
                puVar4[0x11] = uVar1;
                puVar4[0x12] = uVar1;
                puVar4[0x13] = uVar1;
                puVar4[0x14] = uVar1;
                puVar4[0x15] = uVar1;
                puVar4[0x16] = uVar1;
                puVar4[0x17] = uVar1;
                puVar4[0x18] = uVar1;
                puVar4[0x19] = uVar1;
                puVar4[0x1a] = uVar1;
                puVar4[0x1b] = uVar1;
                puVar4[0x1c] = uVar1;
                puVar4[0x1d] = uVar1;
                puVar4[0x1e] = uVar1;
                puVar4[0x1f] = uVar1;
                puVar4 = puVar4 + 0x20;
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
            }
            iVar5 = (int)(short)((byte)((char)uVar6 >> 2) & 0x1f);
            switch(iVar5) {
            case 0x1f:
              puVar4[0x1e] = uVar1;
            case 0x1e:
              puVar4[0x1d] = uVar1;
            case 0x1d:
              puVar4[0x1c] = uVar1;
            case 0x1c:
              puVar4[0x1b] = uVar1;
            case 0x1b:
              puVar4[0x1a] = uVar1;
            case 0x1a:
              puVar4[0x19] = uVar1;
            case 0x19:
              puVar4[0x18] = uVar1;
            case 0x18:
              puVar4[0x17] = uVar1;
            case 0x17:
              puVar4[0x16] = uVar1;
            case 0x16:
              puVar4[0x15] = uVar1;
            case 0x15:
              puVar4[0x14] = uVar1;
            case 0x14:
              puVar4[0x13] = uVar1;
            case 0x13:
              puVar4[0x12] = uVar1;
            case 0x12:
              puVar4[0x11] = uVar1;
            case 0x11:
              puVar4[0x10] = uVar1;
            case 0x10:
              puVar4[0xf] = uVar1;
            case 0xf:
              puVar4[0xe] = uVar1;
            case 0xe:
              puVar4[0xd] = uVar1;
            case 0xd:
              puVar4[0xc] = uVar1;
            case 0xc:
              puVar4[0xb] = uVar1;
            case 0xb:
              puVar4[10] = uVar1;
            case 10:
              puVar4[9] = uVar1;
            case 9:
              puVar4[8] = uVar1;
            case 8:
              puVar4[7] = uVar1;
            case 7:
              puVar4[6] = uVar1;
            case 6:
              puVar4[5] = uVar1;
            case 5:
              puVar4[4] = uVar1;
            case 4:
              puVar4[3] = uVar1;
            case 3:
              puVar4[2] = uVar1;
            case 2:
              puVar4[1] = uVar1;
            case 1:
              *puVar4 = uVar1;
            default:
              uVar6 = uVar6 & 3;
              puVar4 = puVar4 + iVar5;
            }
          }
          else {
            if ((short)uVar6 >> 3 != 0) {
              iVar5 = (int)((short)uVar6 >> 3);
              do {
                *(undefined1 *)puVar4 = uVar2;
                *(undefined1 *)((int)puVar4 + 1) = uVar3;
                *(undefined1 *)((int)puVar4 + 2) = uVar2;
                *(undefined1 *)((int)puVar4 + 3) = uVar3;
                *(undefined1 *)(puVar4 + 1) = uVar2;
                *(undefined1 *)((int)puVar4 + 5) = uVar3;
                *(undefined1 *)((int)puVar4 + 6) = uVar2;
                *(undefined1 *)((int)puVar4 + 7) = uVar3;
                puVar4 = puVar4 + 2;
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
            }
            uVar6 = uVar6 & 7;
          }
          if (uVar6 == 0) goto switchD_00484e9c_default;
        }
        switch(uVar6) {
        case 7:
          *(undefined1 *)puVar4 = uVar3;
          puVar4 = (uint *)((int)puVar4 + 1);
        case 6:
          *(undefined1 *)puVar4 = uVar2;
          puVar4 = (uint *)((int)puVar4 + 1);
        case 5:
          *(undefined1 *)puVar4 = uVar3;
          puVar4 = (uint *)((int)puVar4 + 1);
        case 4:
          *(undefined1 *)puVar4 = uVar2;
          puVar4 = (uint *)((int)puVar4 + 1);
        case 3:
          *(undefined1 *)puVar4 = uVar3;
          puVar4 = (uint *)((int)puVar4 + 1);
        case 2:
          *(undefined1 *)puVar4 = uVar2;
          puVar4 = (uint *)((int)puVar4 + 1);
        case 1:
          *(undefined1 *)puVar4 = uVar3;
        }
      }
      else {
        FUN_00492950(puVar4,uVar1,uVar6);
      }
switchD_00484e9c_default:
      puVar4 = (uint *)((int)_param_2 + (int)*(short *)((int)piVar7 + 2));
      piVar7 = piVar7 + 2;
      _param_2 = puVar4;
      break;
    case 2:
      FUN_004929f0(puVar4,piVar7 + 1,*(ushort *)((int)piVar7 + 2));
      puVar4 = (uint *)((int)_param_2 + (int)*(short *)((int)piVar7 + 2));
      piVar7 = (int *)((int)piVar7 + *(short *)((int)piVar7 + 2) + 4);
      _param_2 = puVar4;
      break;
    case 3:
      FUN_00492de0(puVar4,(uint *)(piVar7 + 2),*(ushort *)((int)piVar7 + 2),piVar7[1]);
      puVar4 = (uint *)((int)_param_2 + (int)*(short *)((int)piVar7 + 2));
      piVar7 = (int *)((int)piVar7 + *(short *)((int)piVar7 + 2) * 2 + 8);
      _param_2 = puVar4;
      break;
    case 4:
      goto switchD_00484d0e_caseD_4;
    }
  } while( true );
switchD_00484d0e_caseD_4:
  piVar7 = (int *)((int)piVar7 + 2);
  param_4 = (uint *)((int)param_4 + (int)param_3);
  param_1 = param_1 + -1;
  if (param_1 == 0) {
    return;
  }
  goto LAB_00484cf8;
}



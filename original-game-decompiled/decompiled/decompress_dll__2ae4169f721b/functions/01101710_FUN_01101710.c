
/* ==== FUN_01101710 @ 01101710 ==== 
 * signature: undefined __stdcall FUN_01101710(int * param_1)
 * body: 01101710-01101dbd
 */

void FUN_01101710(int *param_1)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  if ((char)param_1[4] == '\0') {
LAB_01101b0d:
    if (*(int *)(*param_1 + 0x14) != 0) {
      if (param_1[3] == 0) {
        if (param_1[0x110] == param_1[0x3e90] + 1) {
          return;
        }
        piVar1 = param_1 + 0x111;
        param_1[3] = 1;
        *(char *)(param_1 + 2) = (char)param_1[0xf];
        bVar3 = FUN_011010d0(param_1[0xe],(int)piVar1);
        uVar5 = param_1[0xe];
        iVar6 = param_1[0x110];
        param_1[0xe] = (*(byte *)(param_1[0x315] + (uVar5 >> 1)) >> (((byte)uVar5 & 1) << 2) & 0xf)
                       << 0x10 | (uint)*(ushort *)(param_1[0x314] + uVar5 * 2);
        param_1[0x110] = iVar6 + 1;
        if (iVar6 + 1 != param_1[0x3e90] + 1) {
          uVar5 = (uint)bVar3;
          if (uVar5 == param_1[0xf]) {
            param_1[3] = 2;
            bVar3 = FUN_011010d0(param_1[0xe],(int)piVar1);
            uVar5 = param_1[0xe];
            iVar6 = param_1[0x110];
            param_1[0xe] = (*(byte *)(param_1[0x315] + (uVar5 >> 1)) >> (((byte)uVar5 & 1) << 2) &
                           0xf) << 0x10 | (uint)*(ushort *)(param_1[0x314] + uVar5 * 2);
            param_1[0x110] = iVar6 + 1;
            if (iVar6 + 1 == param_1[0x3e90] + 1) goto LAB_01101b0d;
            uVar5 = (uint)bVar3;
            if (uVar5 == param_1[0xf]) {
              param_1[3] = 3;
              bVar3 = FUN_011010d0(param_1[0xe],(int)piVar1);
              uVar5 = param_1[0xe];
              iVar6 = param_1[0x110];
              param_1[0xe] = (*(byte *)(param_1[0x315] + (uVar5 >> 1)) >> (((byte)uVar5 & 1) << 2) &
                             0xf) << 0x10 | (uint)*(ushort *)(param_1[0x314] + uVar5 * 2);
              param_1[0x110] = iVar6 + 1;
              if (iVar6 + 1 == param_1[0x3e90] + 1) goto LAB_01101b0d;
              uVar5 = (uint)bVar3;
              if (uVar5 == param_1[0xf]) {
                bVar3 = FUN_011010d0(param_1[0xe],(int)piVar1);
                uVar5 = param_1[0xe];
                param_1[0xe] = (*(byte *)(param_1[0x315] + (uVar5 >> 1)) >> (((byte)uVar5 & 1) << 2)
                               & 0xf) << 0x10 | (uint)*(ushort *)(param_1[0x314] + uVar5 * 2);
                param_1[0x110] = param_1[0x110] + 1;
                param_1[3] = bVar3 + 4;
                iVar6 = FUN_011010d0(param_1[0xe],(int)piVar1);
                param_1[0xf] = iVar6;
                uVar5 = param_1[0xe];
                param_1[0xe] = (*(byte *)((uVar5 >> 1) + param_1[0x315]) >> (((byte)uVar5 & 1) << 2)
                               & 0xf) << 0x10 | (uint)*(ushort *)(param_1[0x314] + uVar5 * 2);
                param_1[0x110] = param_1[0x110] + 1;
                goto LAB_01101b0d;
              }
            }
          }
          param_1[0xf] = uVar5;
        }
      }
      else {
        **(undefined1 **)(*param_1 + 0x10) = (char)param_1[2];
        param_1[0x318] =
             *(uint *)(&DAT_01106038 +
                      ((uint)param_1[0x318] >> 0x18 ^ (uint)*(byte *)(param_1 + 2)) * 4) ^
             param_1[0x318] << 8;
        param_1[3] = param_1[3] + -1;
        *(int *)(*param_1 + 0x10) = *(int *)(*param_1 + 0x10) + 1;
        *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + -1;
        *(int *)(*param_1 + 0x18) = *(int *)(*param_1 + 0x18) + 1;
        if (*(int *)(*param_1 + 0x18) == 0) {
          piVar1 = (int *)(*param_1 + 0x1c);
          *piVar1 = *piVar1 + 1;
        }
      }
      goto LAB_01101b0d;
    }
  }
  else {
    while (*(int *)(*param_1 + 0x14) != 0) {
      if (param_1[3] == 0) {
        if (param_1[0x110] == param_1[0x3e90] + 1) {
          return;
        }
        piVar1 = param_1 + 0x111;
        param_1[3] = 1;
        *(char *)(param_1 + 2) = (char)param_1[0xf];
        bVar3 = FUN_011010d0(param_1[0xe],(int)piVar1);
        uVar5 = param_1[0xe];
        param_1[0xe] = (*(byte *)(param_1[0x315] + (uVar5 >> 1)) >> (((byte)uVar5 & 1) << 2) & 0xf)
                       << 0x10 | (uint)*(ushort *)(param_1[0x314] + uVar5 * 2);
        if (param_1[5] == 0) {
          iVar6 = param_1[6] + 1;
          param_1[5] = (&DAT_01106438)[param_1[6]];
          param_1[6] = iVar6;
          if (iVar6 == 0x200) {
            param_1[6] = 0;
          }
        }
        iVar6 = param_1[5];
        param_1[5] = iVar6 + -1;
        iVar2 = param_1[0x110];
        param_1[0x110] = iVar2 + 1;
        if (iVar2 + 1 != param_1[0x3e90] + 1) {
          uVar5 = (uint)(bVar3 ^ iVar6 + -1 == 1);
          if (uVar5 == param_1[0xf]) {
            param_1[3] = 2;
            bVar3 = FUN_011010d0(param_1[0xe],(int)piVar1);
            uVar5 = param_1[0xe];
            param_1[0xe] = (*(byte *)(param_1[0x315] + (uVar5 >> 1)) >> (((byte)uVar5 & 1) << 2) &
                           0xf) << 0x10 | (uint)*(ushort *)(param_1[0x314] + uVar5 * 2);
            if (param_1[5] == 0) {
              iVar6 = param_1[6] + 1;
              param_1[5] = (&DAT_01106438)[param_1[6]];
              param_1[6] = iVar6;
              if (iVar6 == 0x200) {
                param_1[6] = 0;
              }
            }
            iVar6 = param_1[5];
            param_1[5] = iVar6 + -1;
            iVar2 = param_1[0x110];
            param_1[0x110] = iVar2 + 1;
            if (iVar2 + 1 != param_1[0x3e90] + 1) {
              uVar5 = (uint)(bVar3 ^ iVar6 + -1 == 1);
              if (uVar5 == param_1[0xf]) {
                param_1[3] = 3;
                bVar3 = FUN_011010d0(param_1[0xe],(int)piVar1);
                uVar5 = param_1[0xe];
                param_1[0xe] = (*(byte *)(param_1[0x315] + (uVar5 >> 1)) >> (((byte)uVar5 & 1) << 2)
                               & 0xf) << 0x10 | (uint)*(ushort *)(param_1[0x314] + uVar5 * 2);
                if (param_1[5] == 0) {
                  iVar6 = param_1[6] + 1;
                  param_1[5] = (&DAT_01106438)[param_1[6]];
                  param_1[6] = iVar6;
                  if (iVar6 == 0x200) {
                    param_1[6] = 0;
                  }
                }
                iVar6 = param_1[5];
                param_1[5] = iVar6 + -1;
                iVar2 = param_1[0x110];
                param_1[0x110] = iVar2 + 1;
                if (iVar2 + 1 != param_1[0x3e90] + 1) {
                  uVar5 = (uint)(bVar3 ^ iVar6 + -1 == 1);
                  if (uVar5 == param_1[0xf]) {
                    bVar3 = FUN_011010d0(param_1[0xe],(int)piVar1);
                    uVar5 = param_1[0xe];
                    param_1[0xe] = (*(byte *)(param_1[0x315] + (uVar5 >> 1)) >>
                                    (((byte)uVar5 & 1) << 2) & 0xf) << 0x10 |
                                   (uint)*(ushort *)(param_1[0x314] + uVar5 * 2);
                    if (param_1[5] == 0) {
                      iVar6 = param_1[6] + 1;
                      param_1[5] = (&DAT_01106438)[param_1[6]];
                      param_1[6] = iVar6;
                      if (iVar6 == 0x200) {
                        param_1[6] = 0;
                      }
                    }
                    iVar6 = param_1[5];
                    param_1[5] = iVar6 + -1;
                    param_1[0x110] = param_1[0x110] + 1;
                    param_1[3] = (iVar6 + -1 == 1 ^ bVar3) + 4;
                    uVar4 = FUN_011010d0(param_1[0xe],(int)piVar1);
                    uVar5 = param_1[0xe];
                    param_1[0xf] = uVar4;
                    param_1[0xe] = (*(byte *)(param_1[0x315] + (uVar5 >> 1)) >>
                                    (((byte)uVar5 & 1) << 2) & 0xf) << 0x10 |
                                   (uint)*(ushort *)(param_1[0x314] + uVar5 * 2);
                    if (param_1[5] == 0) {
                      iVar6 = param_1[6] + 1;
                      param_1[5] = (&DAT_01106438)[param_1[6]];
                      param_1[6] = iVar6;
                      if (iVar6 == 0x200) {
                        param_1[6] = 0;
                      }
                    }
                    iVar6 = param_1[5];
                    param_1[5] = iVar6 + -1;
                    param_1[0xf] = iVar6 + -1 == 1 ^ uVar4;
                    param_1[0x110] = param_1[0x110] + 1;
                  }
                  else {
                    param_1[0xf] = uVar5;
                  }
                }
              }
              else {
                param_1[0xf] = uVar5;
              }
            }
          }
          else {
            param_1[0xf] = uVar5;
          }
        }
      }
      else {
        **(undefined1 **)(*param_1 + 0x10) = (char)param_1[2];
        param_1[0x318] =
             *(uint *)(&DAT_01106038 +
                      ((uint)param_1[0x318] >> 0x18 ^ (uint)*(byte *)(param_1 + 2)) * 4) ^
             param_1[0x318] << 8;
        param_1[3] = param_1[3] + -1;
        *(int *)(*param_1 + 0x10) = *(int *)(*param_1 + 0x10) + 1;
        *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + -1;
        *(int *)(*param_1 + 0x18) = *(int *)(*param_1 + 0x18) + 1;
        if (*(int *)(*param_1 + 0x18) == 0) {
          piVar1 = (int *)(*param_1 + 0x1c);
          *piVar1 = *piVar1 + 1;
        }
      }
    }
  }
  return;
}



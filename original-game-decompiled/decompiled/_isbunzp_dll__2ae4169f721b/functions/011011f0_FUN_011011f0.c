
/* ==== FUN_011011f0 @ 011011f0 ==== 
 * signature: undefined __stdcall FUN_011011f0(int * param_1)
 * body: 011011f0-01101701
 */

void FUN_011011f0(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int local_1c;
  int local_18;
  byte *local_14;
  
  piVar3 = param_1;
  if ((char)param_1[4] == '\0') {
    bVar7 = *(byte *)(param_1 + 2);
    uVar12 = param_1[0x318];
    local_14 = *(byte **)(*param_1 + 0x10);
    iVar5 = *(int *)(*param_1 + 0x14);
    iVar11 = param_1[3];
    iVar1 = param_1[0x313];
    iVar10 = param_1[0x3e90] + 1;
    uVar6 = param_1[0xe];
    piVar8 = (int *)param_1[0xf];
    local_1c = iVar5;
    iVar4 = param_1[0x110];
LAB_01101514:
    local_18 = iVar4;
    piVar9 = piVar8;
    if (iVar11 < 1) goto LAB_0110156a;
    while( true ) {
      if (local_1c == 0) goto LAB_01101572;
      param_1 = piVar8;
      iVar4 = local_18;
      if (iVar11 == 1) break;
      *local_14 = bVar7;
      uVar12 = uVar12 << 8 ^ *(uint *)(&DAT_01106038 + (uVar12 >> 0x18 ^ (uint)bVar7) * 4);
      iVar11 = iVar11 + -1;
      local_14 = local_14 + 1;
      local_1c = local_1c + -1;
    }
LAB_01101611:
    local_18 = iVar4;
    piVar9 = param_1;
    if (local_1c == 0) {
      iVar11 = 1;
      goto LAB_01101572;
    }
    *local_14 = bVar7;
    uVar12 = uVar12 << 8 ^ *(uint *)(&DAT_01106038 + (uVar12 >> 0x18 ^ (uint)bVar7) * 4);
    local_14 = local_14 + 1;
    local_1c = local_1c + -1;
LAB_0110156a:
    if (local_18 != iVar10) {
      bVar7 = (byte)piVar9;
      uVar6 = *(uint *)(iVar1 + uVar6 * 4);
      param_1 = (int *)(uVar6 & 0xff);
      uVar6 = uVar6 >> 8;
      iVar4 = local_18 + 1;
      if ((param_1 != piVar9) || (param_1 = piVar9, iVar4 == iVar10)) goto LAB_01101611;
      iVar11 = 2;
      uVar6 = *(uint *)(iVar1 + uVar6 * 4);
      param_1 = (int *)(uVar6 & 0xff);
      uVar6 = uVar6 >> 8;
      iVar4 = local_18 + 2;
      piVar8 = piVar9;
      if ((iVar4 != iVar10) && (piVar8 = param_1, param_1 == piVar9)) {
        iVar11 = 3;
        uVar6 = *(uint *)(iVar1 + uVar6 * 4);
        param_1 = (int *)(uVar6 & 0xff);
        uVar6 = uVar6 >> 8;
        iVar4 = local_18 + 3;
        piVar8 = piVar9;
        if ((iVar4 != iVar10) && (piVar8 = param_1, param_1 == piVar9)) {
          uVar6 = *(uint *)(iVar1 + uVar6 * 4);
          uVar2 = *(uint *)(iVar1 + (uVar6 >> 8) * 4);
          iVar11 = (uVar6 & 0xff) + 4;
          uVar6 = uVar2 >> 8;
          piVar8 = (int *)(uVar2 & 0xff);
          iVar4 = local_18 + 5;
        }
      }
      goto LAB_01101514;
    }
    iVar11 = 0;
LAB_01101572:
    uVar2 = *(uint *)(*piVar3 + 0x18);
    *(uint *)(*piVar3 + 0x18) = (uVar2 - local_1c) + iVar5;
    if (*(uint *)(*piVar3 + 0x18) < uVar2) {
      piVar8 = (int *)(*piVar3 + 0x1c);
      *piVar8 = *piVar8 + 1;
    }
    piVar3[0xf] = (int)piVar9;
    piVar3[3] = iVar11;
    piVar3[0xe] = uVar6;
    piVar3[0x313] = iVar1;
    piVar3[0x318] = uVar12;
    *(byte *)(piVar3 + 2) = bVar7;
    piVar3[0x110] = local_18;
    *(byte **)(*piVar3 + 0x10) = local_14;
    *(int *)(*piVar3 + 0x14) = local_1c;
  }
  else {
    while (*(int *)(*piVar3 + 0x14) != 0) {
      if (piVar3[3] == 0) {
        iVar11 = piVar3[0x110];
        iVar5 = piVar3[0x3e90] + 1;
        if (iVar11 == iVar5) {
          return;
        }
        iVar1 = piVar3[0x313];
        piVar3[3] = 1;
        *(char *)(piVar3 + 2) = (char)piVar3[0xf];
        uVar12 = *(uint *)(iVar1 + piVar3[0xe] * 4);
        piVar3[0xe] = uVar12;
        piVar3[0xe] = uVar12 >> 8;
        if (piVar3[5] == 0) {
          iVar4 = piVar3[6] + 1;
          piVar3[5] = (&DAT_01106438)[piVar3[6]];
          piVar3[6] = iVar4;
          if (iVar4 == 0x200) {
            piVar3[6] = 0;
          }
        }
        iVar4 = piVar3[5] + -1;
        piVar3[5] = iVar4;
        param_1 = (int *)(uint)(byte)((byte)uVar12 ^ iVar4 == 1);
        piVar3[0x110] = iVar11 + 1;
        if (iVar11 + 1 != iVar5) {
          if (param_1 == (int *)piVar3[0xf]) {
            piVar3[3] = 2;
            uVar12 = *(uint *)(iVar1 + piVar3[0xe] * 4);
            piVar3[0xe] = uVar12;
            piVar3[0xe] = uVar12 >> 8;
            if (iVar4 == 0) {
              iVar4 = piVar3[6] + 1;
              piVar3[5] = (&DAT_01106438)[piVar3[6]];
              piVar3[6] = iVar4;
              if (iVar4 == 0x200) {
                piVar3[6] = 0;
              }
            }
            iVar4 = piVar3[5] + -1;
            piVar3[5] = iVar4;
            param_1 = (int *)(uint)(byte)((byte)uVar12 ^ iVar4 == 1);
            piVar3[0x110] = iVar11 + 2;
            if (iVar11 + 2 != iVar5) {
              if (param_1 == (int *)piVar3[0xf]) {
                piVar3[3] = 3;
                uVar12 = *(uint *)(iVar1 + piVar3[0xe] * 4);
                piVar3[0xe] = uVar12;
                piVar3[0xe] = uVar12 >> 8;
                if (iVar4 == 0) {
                  iVar4 = piVar3[6] + 1;
                  piVar3[5] = (&DAT_01106438)[piVar3[6]];
                  piVar3[6] = iVar4;
                  if (iVar4 == 0x200) {
                    piVar3[6] = 0;
                  }
                }
                iVar4 = piVar3[5] + -1;
                piVar3[5] = iVar4;
                param_1 = (int *)(uint)(byte)((byte)uVar12 ^ iVar4 == 1);
                piVar3[0x110] = iVar11 + 3;
                if (iVar11 + 3 != iVar5) {
                  if (param_1 == (int *)piVar3[0xf]) {
                    uVar12 = *(uint *)(iVar1 + piVar3[0xe] * 4);
                    piVar3[0xe] = uVar12;
                    param_1 = (int *)(uVar12 & 0xff);
                    piVar3[0xe] = uVar12 >> 8;
                    if (iVar4 == 0) {
                      iVar5 = piVar3[6] + 1;
                      piVar3[5] = (&DAT_01106438)[piVar3[6]];
                      piVar3[6] = iVar5;
                      if (iVar5 == 0x200) {
                        piVar3[6] = 0;
                      }
                    }
                    iVar5 = piVar3[5] + -1;
                    piVar3[5] = iVar5;
                    piVar3[0x110] = iVar11 + 4;
                    piVar3[3] = ((uint)(iVar5 == 1) ^ (uint)param_1) + 4;
                    uVar12 = *(uint *)(iVar1 + piVar3[0xe] * 4);
                    piVar3[0xe] = uVar12;
                    piVar3[0xf] = (uint)*(byte *)(piVar3 + 0xe);
                    piVar3[0xe] = uVar12 >> 8;
                    if (iVar5 == 0) {
                      iVar5 = piVar3[6] + 1;
                      piVar3[5] = (&DAT_01106438)[piVar3[6]];
                      piVar3[6] = iVar5;
                      if (iVar5 == 0x200) {
                        piVar3[6] = 0;
                      }
                    }
                    iVar5 = piVar3[5];
                    piVar3[5] = iVar5 + -1;
                    piVar3[0xf] = piVar3[0xf] ^ (uint)(iVar5 + -1 == 1);
                    piVar3[0x110] = iVar11 + 5;
                  }
                  else {
                    piVar3[0xf] = (int)param_1;
                  }
                }
              }
              else {
                piVar3[0xf] = (int)param_1;
              }
            }
          }
          else {
            piVar3[0xf] = (int)param_1;
          }
        }
      }
      else {
        **(undefined1 **)(*piVar3 + 0x10) = (char)piVar3[2];
        piVar3[0x318] =
             *(uint *)(&DAT_01106038 +
                      ((uint)piVar3[0x318] >> 0x18 ^ (uint)*(byte *)(piVar3 + 2)) * 4) ^
             piVar3[0x318] << 8;
        piVar3[3] = piVar3[3] + -1;
        *(int *)(*piVar3 + 0x10) = *(int *)(*piVar3 + 0x10) + 1;
        *(int *)(*piVar3 + 0x14) = *(int *)(*piVar3 + 0x14) + -1;
        *(int *)(*piVar3 + 0x18) = *(int *)(*piVar3 + 0x18) + 1;
        if (*(int *)(*piVar3 + 0x18) == 0) {
          piVar8 = (int *)(*piVar3 + 0x1c);
          *piVar8 = *piVar8 + 1;
        }
      }
    }
  }
  return;
}



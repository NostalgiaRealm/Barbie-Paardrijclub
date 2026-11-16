/* Ghidra 12.1.4 generated C-like pseudocode for _isbunzp.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_01101000 @ 01101000 ==== 
 * signature: undefined4 __stdcall FUN_01101000(void)
 * body: 01101000-01101005
 */

undefined4 FUN_01101000(void)

{
  return 1;
}



/* ==== BZ2_bzDecompressInit @ 01101010 ==== 
 * signature: undefined4 __stdcall BZ2_bzDecompressInit(int param_1, int param_2, int param_3)
 * body: 01101010-011010cd
 */

undefined4 BZ2_bzDecompressInit(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
                    /* 0x1010  3  BZ2_bzDecompressInit */
  iVar1 = FUN_01101000();
  if (iVar1 == 0) {
    return 0xfffffff7;
  }
  if (((param_1 != 0) && (((param_3 == 0 || (param_3 == 1)) && (-1 < param_2)))) &&
     (((param_2 < 5 && (*(code **)(param_1 + 0x24) != (code *)0x0)) &&
      (*(int *)(param_1 + 0x28) != 0)))) {
    piVar2 = (int *)(**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x2c),0xfa74,1);
    if (piVar2 == (int *)0x0) {
      return 0xfffffffd;
    }
    *piVar2 = param_1;
    *(int **)(param_1 + 0x20) = piVar2;
    piVar2[1] = 10;
    piVar2[8] = 0;
    piVar2[7] = 0;
    piVar2[0x319] = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    piVar2[0x315] = 0;
    piVar2[0x314] = 0;
    piVar2[0x313] = 0;
    piVar2[0xb] = 0;
    piVar2[0xc] = param_2;
    *(char *)(piVar2 + 10) = (char)param_3;
    return 0;
  }
  return 0xfffffffe;
}



/* ==== FUN_011010d0 @ 011010d0 ==== 
 * signature: undefined __stdcall FUN_011010d0(int param_1, int param_2)
 * body: 011010d0-011010fe
 */

void FUN_011010d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar3 = 0x100;
  do {
    iVar2 = iVar3 + iVar1 >> 1;
    if (*(int *)(param_2 + iVar2 * 4) <= param_1) {
      iVar1 = iVar2;
      iVar2 = iVar3;
    }
    iVar3 = iVar2;
  } while (iVar2 - iVar1 != 1);
  return;
}



/* ==== BZ2_bzDecompress @ 01101100 ==== 
 * signature: int __stdcall BZ2_bzDecompress(int param_1)
 * body: 01101100-011011ee
 */

int BZ2_bzDecompress(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
                    /* 0x1100  1  BZ2_bzDecompress */
  if (param_1 == 0) {
    return -2;
  }
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != param_1) {
      return -2;
    }
    do {
      do {
        if (piVar1[1] == 1) {
          return -1;
        }
        if (piVar1[1] == 2) {
          if ((char)piVar1[10] == '\0') {
            FUN_011011f0(piVar1);
          }
          else {
            FUN_01101710(piVar1);
          }
          if ((piVar1[0x110] != piVar1[0x3e90] + 1) || (piVar1[3] != 0)) {
            return 0;
          }
          uVar3 = ~piVar1[0x318];
          piVar1[0x318] = uVar3;
          if (uVar3 != piVar1[0x316]) {
            return -4;
          }
          piVar1[1] = 0xe;
          piVar1[0x319] = ((uint)piVar1[0x319] >> 0x1f | piVar1[0x319] * 2) ^ uVar3;
        }
      } while (piVar1[1] < 10);
      iVar2 = FUN_01101e50(piVar1);
      if (iVar2 == 4) {
        return (-(uint)(piVar1[0x319] != piVar1[0x317]) & 0xfffffff8) + 4;
      }
    } while (piVar1[1] == 2);
    return iVar2;
  }
  return -2;
}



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



/* ==== BZ2_bzDecompressEnd @ 01101dc0 ==== 
 * signature: undefined4 __stdcall BZ2_bzDecompressEnd(int param_1)
 * body: 01101dc0-01101e41
 */

undefined4 BZ2_bzDecompressEnd(int param_1)

{
  int *piVar1;
  
                    /* 0x1dc0  2  BZ2_bzDecompressEnd */
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 == (int *)0x0) {
    return 0xfffffffe;
  }
  if (*piVar1 != param_1) {
    return 0xfffffffe;
  }
  if (piVar1[0x313] != 0) {
    (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c),piVar1[0x313]);
  }
  if (piVar1[0x314] != 0) {
    (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c),piVar1[0x314]);
  }
  if (piVar1[0x315] != 0) {
    (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c),piVar1[0x315]);
  }
  (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  return 0;
}



/* ==== FUN_01101e50 @ 01101e50 ==== 
 * signature: undefined4 __stdcall FUN_01101e50(int * param_1)
 * body: 01101e50-011041d8
 */

undefined4 FUN_01101e50(int *param_1)

{
  uint *puVar1;
  byte *pbVar2;
  undefined1 uVar3;
  ushort uVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  int *piVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
  uint local_78;
  int local_74;
  uint local_70;
  int local_6c;
  int local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int local_40;
  uint local_3c;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  uint *local_20;
  int local_1c;
  ushort *local_c [2];
  int local_4;
  
  uVar6 = 0;
  iVar8 = *param_1;
  if (param_1[1] == 10) {
    param_1[0x3e85] = 0;
    param_1[0x3e86] = 0;
    param_1[0x3e87] = 0;
    param_1[0x3e88] = 0;
    param_1[0x3e89] = 0;
    param_1[0x3e8a] = 0;
    param_1[0x3e8b] = 0;
    param_1[0x3e8c] = 0;
    param_1[0x3e8d] = 0;
    param_1[0x3e8e] = 0;
    param_1[0x3e8f] = 0;
    param_1[0x3e90] = 0;
    param_1[0x3e91] = 0;
    param_1[0x3e92] = 0;
    param_1[0x3e93] = 0;
    param_1[0x3e94] = 0;
    param_1[0x3e95] = 0;
    param_1[0x3e96] = 0;
    param_1[0x3e97] = 0;
    param_1[0x3e98] = 0;
    param_1[0x3e99] = 0;
    param_1[0x3e9a] = 0;
    param_1[0x3e9b] = 0;
    param_1[0x3e9c] = 0;
  }
  local_78 = param_1[0x3e85];
  local_74 = param_1[0x3e95];
  local_70 = param_1[0x3e86];
  local_5c = param_1[0x3e87];
  local_40 = param_1[0x3e88];
  local_3c = param_1[0x3e89];
  local_54 = param_1[0x3e8a];
  local_20 = (uint *)param_1[0x3e8b];
  local_38 = param_1[0x3e8c];
  local_50 = param_1[0x3e8d];
  local_2c = param_1[0x3e8e];
  local_30 = param_1[0x3e8f];
  local_6c = param_1[0x3e90];
  local_68 = param_1[0x3e91];
  local_1c = param_1[0x3e92];
  local_58 = param_1[0x3e93];
  local_4 = param_1[0x3e94];
  local_64 = param_1[0x3e96];
  local_28 = param_1[0x3e97];
  local_24 = param_1[0x3e98];
  local_34 = param_1[0x3e99];
  local_4c = (int *)param_1[0x3e9a];
  local_48 = (int *)param_1[0x3e9b];
  local_44 = (int *)param_1[0x3e9c];
  switch(param_1[1]) {
  case 10:
    param_1[1] = 10;
    while (param_1[8] < 8) {
      piVar10 = (int *)*param_1;
      if (piVar10[1] == 0) goto LAB_01103c4b;
      bVar11 = *(byte *)*piVar10;
      param_1[8] = param_1[8] + 8;
      param_1[7] = param_1[7] << 8 | (uint)bVar11;
      *piVar10 = *piVar10 + 1;
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
      if (*(int *)(*param_1 + 8) == 0) {
        piVar10 = (int *)(*param_1 + 0xc);
        *piVar10 = *piVar10 + 1;
      }
    }
    iVar15 = param_1[8];
    param_1[8] = iVar15 + -8;
    if ((char)((uint)param_1[7] >> ((char)iVar15 - 8U & 0x1f)) != 'B') {
      uVar6 = 0xfffffffb;
      goto switchD_01102004_default;
    }
    break;
  case 0xb:
    break;
  case 0xc:
    goto switchD_01102004_caseD_c;
  case 0xd:
    goto switchD_01102004_caseD_d;
  case 0xe:
    goto switchD_01102004_caseD_e;
  case 0xf:
    goto switchD_01102004_caseD_f;
  case 0x10:
    goto switchD_01102004_caseD_10;
  case 0x11:
    goto switchD_01102004_caseD_11;
  case 0x12:
    goto switchD_01102004_caseD_12;
  case 0x13:
    goto switchD_01102004_caseD_13;
  case 0x14:
    goto switchD_01102004_caseD_14;
  case 0x15:
    goto switchD_01102004_caseD_15;
  case 0x16:
    goto switchD_01102004_caseD_16;
  case 0x17:
    goto switchD_01102004_caseD_17;
  case 0x18:
    goto switchD_01102004_caseD_18;
  case 0x19:
    goto switchD_01102004_caseD_19;
  case 0x1a:
    goto switchD_01102004_caseD_1a;
  case 0x1b:
    goto switchD_01102004_caseD_1b;
  case 0x1c:
    goto switchD_01102004_caseD_1c;
  case 0x1d:
    goto switchD_01102004_caseD_1d;
  case 0x1e:
    goto switchD_01102004_caseD_1e;
  case 0x1f:
    goto switchD_01102004_caseD_1f;
  case 0x20:
    goto switchD_01102004_caseD_20;
  case 0x21:
    goto switchD_01102004_caseD_21;
  case 0x22:
    goto switchD_01102004_caseD_22;
  case 0x23:
    goto switchD_01102004_caseD_23;
  case 0x24:
    goto switchD_01102004_caseD_24;
  case 0x25:
    goto switchD_01102004_caseD_25;
  case 0x26:
    goto switchD_01102004_caseD_26;
  case 0x27:
    goto switchD_01102004_caseD_27;
  case 0x28:
    goto switchD_01102004_caseD_28;
  case 0x29:
    goto switchD_01102004_caseD_29;
  case 0x2a:
    goto switchD_01102004_caseD_2a;
  case 0x2b:
    goto switchD_01102004_caseD_2b;
  case 0x2c:
    goto switchD_01102004_caseD_2c;
  case 0x2d:
    goto switchD_01102004_caseD_2d;
  case 0x2e:
    goto switchD_01102004_caseD_2e;
  case 0x2f:
    goto switchD_01102004_caseD_2f;
  case 0x30:
    goto switchD_01102004_caseD_30;
  case 0x31:
    goto switchD_01102004_caseD_31;
  case 0x32:
    goto switchD_01102004_caseD_32;
  default:
    goto switchD_01102004_default;
  }
  param_1[1] = 0xb;
  while (param_1[8] < 8) {
    piVar10 = (int *)*param_1;
    if (piVar10[1] == 0) goto LAB_01103c4b;
    bVar11 = *(byte *)*piVar10;
    param_1[8] = param_1[8] + 8;
    param_1[7] = param_1[7] << 8 | (uint)bVar11;
    *piVar10 = *piVar10 + 1;
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
    if (*(int *)(*param_1 + 8) == 0) {
      piVar10 = (int *)(*param_1 + 0xc);
      *piVar10 = *piVar10 + 1;
    }
  }
  iVar15 = param_1[8];
  param_1[8] = iVar15 + -8;
  if ((char)((uint)param_1[7] >> ((char)iVar15 - 8U & 0x1f)) != 'Z') {
    uVar6 = 0xfffffffb;
    goto switchD_01102004_default;
  }
switchD_01102004_caseD_c:
  param_1[1] = 0xc;
  while (param_1[8] < 8) {
    piVar10 = (int *)*param_1;
    if (piVar10[1] == 0) goto LAB_01103c4b;
    bVar11 = *(byte *)*piVar10;
    param_1[8] = param_1[8] + 8;
    param_1[7] = param_1[7] << 8 | (uint)bVar11;
    *piVar10 = *piVar10 + 1;
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
    if (*(int *)(*param_1 + 8) == 0) {
      piVar10 = (int *)(*param_1 + 0xc);
      *piVar10 = *piVar10 + 1;
    }
  }
  iVar15 = param_1[8];
  param_1[8] = iVar15 + -8;
  if ((char)((uint)param_1[7] >> ((char)iVar15 - 8U & 0x1f)) == 'h') {
switchD_01102004_caseD_d:
    param_1[1] = 0xd;
    while (param_1[8] < 8) {
      piVar10 = (int *)*param_1;
      if (piVar10[1] == 0) goto LAB_01103c4b;
      bVar11 = *(byte *)*piVar10;
      param_1[8] = param_1[8] + 8;
      param_1[7] = param_1[7] << 8 | (uint)bVar11;
      *piVar10 = *piVar10 + 1;
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
      if (*(int *)(*param_1 + 8) == 0) {
        piVar10 = (int *)(*param_1 + 0xc);
        *piVar10 = *piVar10 + 1;
      }
    }
    iVar15 = param_1[8];
    param_1[8] = iVar15 + -8;
    uVar12 = (uint)param_1[7] >> ((char)iVar15 - 8U & 0x1f) & 0xff;
    param_1[9] = uVar12;
    if ((0x30 < uVar12) && (uVar12 < 0x3a)) {
      iVar15 = uVar12 - 0x30;
      param_1[9] = iVar15;
      if ((char)param_1[10] == '\0') {
        iVar8 = (**(code **)(iVar8 + 0x24))(*(undefined4 *)(iVar8 + 0x2c),iVar15 * 400000,1);
        param_1[0x313] = iVar8;
        if (iVar8 == 0) {
          uVar6 = 0xfffffffd;
          goto switchD_01102004_default;
        }
      }
      else {
        iVar15 = (**(code **)(iVar8 + 0x24))(*(undefined4 *)(iVar8 + 0x2c),iVar15 * 200000);
        param_1[0x314] = iVar15;
        iVar8 = (**(code **)(iVar8 + 0x24))
                          (*(undefined4 *)(iVar8 + 0x2c),param_1[9] * 100000 + 1 >> 1,1);
        param_1[0x315] = iVar8;
        if ((param_1[0x314] == 0) || (iVar8 == 0)) {
          uVar6 = 0xfffffffd;
          goto switchD_01102004_default;
        }
      }
switchD_01102004_caseD_e:
      param_1[1] = 0xe;
      while (param_1[8] < 8) {
        piVar10 = (int *)*param_1;
        if (piVar10[1] == 0) goto LAB_01103c4b;
        bVar11 = *(byte *)*piVar10;
        param_1[8] = param_1[8] + 8;
        param_1[7] = param_1[7] << 8 | (uint)bVar11;
        *piVar10 = *piVar10 + 1;
        *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
        *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
        if (*(int *)(*param_1 + 8) == 0) {
          piVar10 = (int *)(*param_1 + 0xc);
          *piVar10 = *piVar10 + 1;
        }
      }
      iVar8 = param_1[8];
      param_1[8] = iVar8 + -8;
      cVar5 = (char)((uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f));
      if (cVar5 == '\x17') {
switchD_01102004_caseD_2a:
        param_1[1] = 0x2a;
        while (param_1[8] < 8) {
          piVar10 = (int *)*param_1;
          if (piVar10[1] == 0) goto LAB_01103c4b;
          bVar11 = *(byte *)*piVar10;
          param_1[8] = param_1[8] + 8;
          param_1[7] = param_1[7] << 8 | (uint)bVar11;
          *piVar10 = *piVar10 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar10 = (int *)(*param_1 + 0xc);
            *piVar10 = *piVar10 + 1;
          }
        }
        iVar8 = param_1[8];
        param_1[8] = iVar8 + -8;
        if ((char)((uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f)) == 'r') {
switchD_01102004_caseD_2b:
          param_1[1] = 0x2b;
          while (param_1[8] < 8) {
            piVar10 = (int *)*param_1;
            if (piVar10[1] == 0) goto LAB_01103c4b;
            bVar11 = *(byte *)*piVar10;
            param_1[8] = param_1[8] + 8;
            param_1[7] = param_1[7] << 8 | (uint)bVar11;
            *piVar10 = *piVar10 + 1;
            *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
            *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
            if (*(int *)(*param_1 + 8) == 0) {
              piVar10 = (int *)(*param_1 + 0xc);
              *piVar10 = *piVar10 + 1;
            }
          }
          iVar8 = param_1[8];
          param_1[8] = iVar8 + -8;
          if ((char)((uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f)) == 'E') {
switchD_01102004_caseD_2c:
            param_1[1] = 0x2c;
            while (param_1[8] < 8) {
              piVar10 = (int *)*param_1;
              if (piVar10[1] == 0) goto LAB_01103c4b;
              bVar11 = *(byte *)*piVar10;
              param_1[8] = param_1[8] + 8;
              param_1[7] = param_1[7] << 8 | (uint)bVar11;
              *piVar10 = *piVar10 + 1;
              *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
              *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
              if (*(int *)(*param_1 + 8) == 0) {
                piVar10 = (int *)(*param_1 + 0xc);
                *piVar10 = *piVar10 + 1;
              }
            }
            iVar8 = param_1[8];
            param_1[8] = iVar8 + -8;
            if ((char)((uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f)) == '8') {
switchD_01102004_caseD_2d:
              param_1[1] = 0x2d;
              while (param_1[8] < 8) {
                piVar10 = (int *)*param_1;
                if (piVar10[1] == 0) goto LAB_01103c4b;
                bVar11 = *(byte *)*piVar10;
                param_1[8] = param_1[8] + 8;
                param_1[7] = param_1[7] << 8 | (uint)bVar11;
                *piVar10 = *piVar10 + 1;
                *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                if (*(int *)(*param_1 + 8) == 0) {
                  piVar10 = (int *)(*param_1 + 0xc);
                  *piVar10 = *piVar10 + 1;
                }
              }
              iVar8 = param_1[8];
              param_1[8] = iVar8 + -8;
              if ((char)((uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f)) == 'P') {
switchD_01102004_caseD_2e:
                param_1[1] = 0x2e;
                while (param_1[8] < 8) {
                  piVar10 = (int *)*param_1;
                  if (piVar10[1] == 0) goto LAB_01103c4b;
                  bVar11 = *(byte *)*piVar10;
                  param_1[8] = param_1[8] + 8;
                  param_1[7] = param_1[7] << 8 | (uint)bVar11;
                  *piVar10 = *piVar10 + 1;
                  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                  *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                  if (*(int *)(*param_1 + 8) == 0) {
                    piVar10 = (int *)(*param_1 + 0xc);
                    *piVar10 = *piVar10 + 1;
                  }
                }
                iVar8 = param_1[8];
                param_1[8] = iVar8 + -8;
                if ((char)((uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f)) == -0x70) {
                  param_1[0x317] = 0;
switchD_01102004_caseD_2f:
                  param_1[1] = 0x2f;
                  while (param_1[8] < 8) {
                    piVar10 = (int *)*param_1;
                    if (piVar10[1] == 0) goto LAB_01103c4b;
                    bVar11 = *(byte *)*piVar10;
                    param_1[8] = param_1[8] + 8;
                    param_1[7] = param_1[7] << 8 | (uint)bVar11;
                    *piVar10 = *piVar10 + 1;
                    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                    if (*(int *)(*param_1 + 8) == 0) {
                      piVar10 = (int *)(*param_1 + 0xc);
                      *piVar10 = *piVar10 + 1;
                    }
                  }
                  iVar8 = param_1[8];
                  param_1[8] = iVar8 + -8;
                  param_1[0x317] =
                       param_1[0x317] << 8 | (uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f) & 0xff;
                  goto switchD_01102004_caseD_30;
                }
LAB_01103eb0:
                uVar6 = 0xfffffffc;
              }
              else {
                uVar6 = 0xfffffffc;
              }
            }
            else {
              uVar6 = 0xfffffffc;
            }
          }
          else {
            uVar6 = 0xfffffffc;
          }
        }
        else {
          uVar6 = 0xfffffffc;
        }
      }
      else if (cVar5 == '1') {
switchD_01102004_caseD_f:
        param_1[1] = 0xf;
        while (param_1[8] < 8) {
          piVar10 = (int *)*param_1;
          if (piVar10[1] == 0) goto LAB_01103c4b;
          bVar11 = *(byte *)*piVar10;
          param_1[8] = param_1[8] + 8;
          param_1[7] = param_1[7] << 8 | (uint)bVar11;
          *piVar10 = *piVar10 + 1;
          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
          if (*(int *)(*param_1 + 8) == 0) {
            piVar10 = (int *)(*param_1 + 0xc);
            *piVar10 = *piVar10 + 1;
          }
        }
        iVar8 = param_1[8];
        param_1[8] = iVar8 + -8;
        if ((char)((uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f)) == 'A') {
switchD_01102004_caseD_10:
          param_1[1] = 0x10;
          while (param_1[8] < 8) {
            piVar10 = (int *)*param_1;
            if (piVar10[1] == 0) goto LAB_01103c4b;
            bVar11 = *(byte *)*piVar10;
            param_1[8] = param_1[8] + 8;
            param_1[7] = param_1[7] << 8 | (uint)bVar11;
            *piVar10 = *piVar10 + 1;
            *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
            *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
            if (*(int *)(*param_1 + 8) == 0) {
              piVar10 = (int *)(*param_1 + 0xc);
              *piVar10 = *piVar10 + 1;
            }
          }
          iVar8 = param_1[8];
          param_1[8] = iVar8 + -8;
          if ((char)((uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f)) == 'Y') {
switchD_01102004_caseD_11:
            param_1[1] = 0x11;
            while (param_1[8] < 8) {
              piVar10 = (int *)*param_1;
              if (piVar10[1] == 0) goto LAB_01103c4b;
              bVar11 = *(byte *)*piVar10;
              param_1[8] = param_1[8] + 8;
              param_1[7] = param_1[7] << 8 | (uint)bVar11;
              *piVar10 = *piVar10 + 1;
              *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
              *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
              if (*(int *)(*param_1 + 8) == 0) {
                piVar10 = (int *)(*param_1 + 0xc);
                *piVar10 = *piVar10 + 1;
              }
            }
            iVar8 = param_1[8];
            param_1[8] = iVar8 + -8;
            if ((char)((uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f)) == '&') {
switchD_01102004_caseD_12:
              param_1[1] = 0x12;
              while (param_1[8] < 8) {
                piVar10 = (int *)*param_1;
                if (piVar10[1] == 0) goto LAB_01103c4b;
                bVar11 = *(byte *)*piVar10;
                param_1[8] = param_1[8] + 8;
                param_1[7] = param_1[7] << 8 | (uint)bVar11;
                *piVar10 = *piVar10 + 1;
                *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                if (*(int *)(*param_1 + 8) == 0) {
                  piVar10 = (int *)(*param_1 + 0xc);
                  *piVar10 = *piVar10 + 1;
                }
              }
              iVar8 = param_1[8];
              param_1[8] = iVar8 + -8;
              if ((char)((uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f)) == 'S') {
switchD_01102004_caseD_13:
                param_1[1] = 0x13;
                while (param_1[8] < 8) {
                  piVar10 = (int *)*param_1;
                  if (piVar10[1] == 0) goto LAB_01103c4b;
                  bVar11 = *(byte *)*piVar10;
                  param_1[8] = param_1[8] + 8;
                  param_1[7] = param_1[7] << 8 | (uint)bVar11;
                  *piVar10 = *piVar10 + 1;
                  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                  *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                  if (*(int *)(*param_1 + 8) == 0) {
                    piVar10 = (int *)(*param_1 + 0xc);
                    *piVar10 = *piVar10 + 1;
                  }
                }
                iVar8 = param_1[8];
                param_1[8] = iVar8 + -8;
                if ((char)((uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f)) == 'Y') {
                  param_1[0x316] = 0;
                  param_1[0xb] = param_1[0xb] + 1;
switchD_01102004_caseD_14:
                  param_1[1] = 0x14;
                  while (param_1[8] < 8) {
                    piVar10 = (int *)*param_1;
                    if (piVar10[1] == 0) goto LAB_01103c4b;
                    bVar11 = *(byte *)*piVar10;
                    param_1[8] = param_1[8] + 8;
                    param_1[7] = param_1[7] << 8 | (uint)bVar11;
                    *piVar10 = *piVar10 + 1;
                    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                    if (*(int *)(*param_1 + 8) == 0) {
                      piVar10 = (int *)(*param_1 + 0xc);
                      *piVar10 = *piVar10 + 1;
                    }
                  }
                  iVar8 = param_1[8];
                  param_1[8] = iVar8 + -8;
                  param_1[0x316] =
                       param_1[0x316] << 8 | (uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f) & 0xff;
switchD_01102004_caseD_15:
                  param_1[1] = 0x15;
                  while (param_1[8] < 8) {
                    piVar10 = (int *)*param_1;
                    if (piVar10[1] == 0) goto LAB_01103c4b;
                    bVar11 = *(byte *)*piVar10;
                    param_1[8] = param_1[8] + 8;
                    param_1[7] = param_1[7] << 8 | (uint)bVar11;
                    *piVar10 = *piVar10 + 1;
                    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                    if (*(int *)(*param_1 + 8) == 0) {
                      piVar10 = (int *)(*param_1 + 0xc);
                      *piVar10 = *piVar10 + 1;
                    }
                  }
                  iVar8 = param_1[8];
                  param_1[8] = iVar8 + -8;
                  param_1[0x316] =
                       param_1[0x316] << 8 | (uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f) & 0xff;
switchD_01102004_caseD_16:
                  param_1[1] = 0x16;
                  while (param_1[8] < 8) {
                    piVar10 = (int *)*param_1;
                    if (piVar10[1] == 0) goto LAB_01103c4b;
                    bVar11 = *(byte *)*piVar10;
                    param_1[8] = param_1[8] + 8;
                    param_1[7] = param_1[7] << 8 | (uint)bVar11;
                    *piVar10 = *piVar10 + 1;
                    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                    if (*(int *)(*param_1 + 8) == 0) {
                      piVar10 = (int *)(*param_1 + 0xc);
                      *piVar10 = *piVar10 + 1;
                    }
                  }
                  iVar8 = param_1[8];
                  param_1[8] = iVar8 + -8;
                  param_1[0x316] =
                       param_1[0x316] << 8 | (uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f) & 0xff;
switchD_01102004_caseD_17:
                  param_1[1] = 0x17;
                  while (param_1[8] < 8) {
                    piVar10 = (int *)*param_1;
                    if (piVar10[1] == 0) goto LAB_01103c4b;
                    bVar11 = *(byte *)*piVar10;
                    param_1[8] = param_1[8] + 8;
                    param_1[7] = param_1[7] << 8 | (uint)bVar11;
                    *piVar10 = *piVar10 + 1;
                    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                    if (*(int *)(*param_1 + 8) == 0) {
                      piVar10 = (int *)(*param_1 + 0xc);
                      *piVar10 = *piVar10 + 1;
                    }
                  }
                  iVar8 = param_1[8];
                  param_1[8] = iVar8 + -8;
                  param_1[0x316] =
                       param_1[0x316] << 8 | (uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f) & 0xff;
switchD_01102004_caseD_18:
                  param_1[1] = 0x18;
                  while (param_1[8] < 1) {
                    piVar10 = (int *)*param_1;
                    if (piVar10[1] == 0) goto LAB_01103c4b;
                    bVar11 = *(byte *)*piVar10;
                    param_1[8] = param_1[8] + 8;
                    param_1[7] = param_1[7] << 8 | (uint)bVar11;
                    *piVar10 = *piVar10 + 1;
                    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                    if (*(int *)(*param_1 + 8) == 0) {
                      piVar10 = (int *)(*param_1 + 0xc);
                      *piVar10 = *piVar10 + 1;
                    }
                  }
                  iVar8 = param_1[8];
                  param_1[0xd] = 0;
                  param_1[8] = iVar8 + -1;
                  *(byte *)(param_1 + 4) = (byte)((uint)param_1[7] >> ((char)iVar8 - 1U & 0x1f)) & 1
                  ;
switchD_01102004_caseD_19:
                  param_1[1] = 0x19;
                  while (param_1[8] < 8) {
                    piVar10 = (int *)*param_1;
                    if (piVar10[1] == 0) goto LAB_01103c4b;
                    bVar11 = *(byte *)*piVar10;
                    param_1[8] = param_1[8] + 8;
                    param_1[7] = param_1[7] << 8 | (uint)bVar11;
                    *piVar10 = *piVar10 + 1;
                    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                    if (*(int *)(*param_1 + 8) == 0) {
                      piVar10 = (int *)(*param_1 + 0xc);
                      *piVar10 = *piVar10 + 1;
                    }
                  }
                  iVar8 = param_1[8];
                  param_1[8] = iVar8 + -8;
                  param_1[0xd] = param_1[0xd] << 8 |
                                 (uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f) & 0xff;
switchD_01102004_caseD_1a:
                  param_1[1] = 0x1a;
                  while (param_1[8] < 8) {
                    piVar10 = (int *)*param_1;
                    if (piVar10[1] == 0) goto LAB_01103c4b;
                    bVar11 = *(byte *)*piVar10;
                    param_1[8] = param_1[8] + 8;
                    param_1[7] = param_1[7] << 8 | (uint)bVar11;
                    *piVar10 = *piVar10 + 1;
                    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                    if (*(int *)(*param_1 + 8) == 0) {
                      piVar10 = (int *)(*param_1 + 0xc);
                      *piVar10 = *piVar10 + 1;
                    }
                  }
                  iVar8 = param_1[8];
                  param_1[8] = iVar8 + -8;
                  param_1[0xd] = param_1[0xd] << 8 |
                                 (uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f) & 0xff;
switchD_01102004_caseD_1b:
                  param_1[1] = 0x1b;
                  while (param_1[8] < 8) {
                    piVar10 = (int *)*param_1;
                    if (piVar10[1] == 0) goto LAB_01103c4b;
                    bVar11 = *(byte *)*piVar10;
                    param_1[8] = param_1[8] + 8;
                    param_1[7] = param_1[7] << 8 | (uint)bVar11;
                    *piVar10 = *piVar10 + 1;
                    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                    if (*(int *)(*param_1 + 8) == 0) {
                      piVar10 = (int *)(*param_1 + 0xc);
                      *piVar10 = *piVar10 + 1;
                    }
                  }
                  iVar8 = param_1[8];
                  param_1[8] = iVar8 + -8;
                  uVar12 = param_1[0xd] << 8 | (uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f) & 0xff;
                  param_1[0xd] = uVar12;
                  if ((int)uVar12 < 0) {
                    uVar6 = 0xfffffffc;
                  }
                  else if (param_1[9] * 100000 + 10 < (int)uVar12) {
                    uVar6 = 0xfffffffc;
                  }
                  else {
                    for (local_78 = 0; (int)local_78 < 0x10; local_78 = local_78 + 1) {
switchD_01102004_caseD_1c:
                      param_1[1] = 0x1c;
                      while (param_1[8] < 1) {
                        piVar10 = (int *)*param_1;
                        if (piVar10[1] == 0) goto LAB_01103c4b;
                        bVar11 = *(byte *)*piVar10;
                        param_1[8] = param_1[8] + 8;
                        param_1[7] = param_1[7] << 8 | (uint)bVar11;
                        *piVar10 = *piVar10 + 1;
                        *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                        *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                        if (*(int *)(*param_1 + 8) == 0) {
                          piVar10 = (int *)(*param_1 + 0xc);
                          *piVar10 = *piVar10 + 1;
                        }
                      }
                      iVar8 = param_1[8];
                      param_1[8] = iVar8 + -1;
                      if (((byte)((uint)param_1[7] >> ((char)iVar8 - 1U & 0x1f)) & 1) == 1) {
                        *(undefined1 *)(local_78 + 0xd6c + (int)param_1) = 1;
                      }
                      else {
                        *(undefined1 *)(local_78 + 0xd6c + (int)param_1) = 0;
                      }
                    }
                    local_78 = 0;
                    piVar10 = param_1 + 0x31b;
                    for (iVar8 = 0x40; iVar8 != 0; iVar8 = iVar8 + -1) {
                      *piVar10 = 0;
                      piVar10 = piVar10 + 1;
                    }
                    for (; (int)local_78 < 0x10; local_78 = local_78 + 1) {
                      if (*(char *)(local_78 + 0xd6c + (int)param_1) != '\0') {
                        for (local_70 = 0; (int)local_70 < 0x10; local_70 = local_70 + 1) {
switchD_01102004_caseD_1d:
                          param_1[1] = 0x1d;
                          while (param_1[8] < 1) {
                            piVar10 = (int *)*param_1;
                            if (piVar10[1] == 0) goto LAB_01103c4b;
                            bVar11 = *(byte *)*piVar10;
                            param_1[8] = param_1[8] + 8;
                            param_1[7] = param_1[7] << 8 | (uint)bVar11;
                            *piVar10 = *piVar10 + 1;
                            *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                            *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                            if (*(int *)(*param_1 + 8) == 0) {
                              piVar10 = (int *)(*param_1 + 0xc);
                              *piVar10 = *piVar10 + 1;
                            }
                          }
                          iVar8 = param_1[8];
                          param_1[8] = iVar8 + -1;
                          if (((byte)((uint)param_1[7] >> ((char)iVar8 - 1U & 0x1f)) & 1) == 1) {
                            *(undefined1 *)(local_78 * 0x10 + local_70 + 0xc6c + (int)param_1) = 1;
                          }
                        }
                      }
                    }
                    FUN_01104280((int)param_1);
                    if (param_1[0x31a] == 0) {
                      uVar6 = 0xfffffffc;
                    }
                    else {
                      local_40 = param_1[0x31a] + 2;
switchD_01102004_caseD_1e:
                      param_1[1] = 0x1e;
                      while (param_1[8] < 3) {
                        piVar10 = (int *)*param_1;
                        if (piVar10[1] == 0) goto LAB_01103c4b;
                        bVar11 = *(byte *)*piVar10;
                        param_1[8] = param_1[8] + 8;
                        param_1[7] = param_1[7] << 8 | (uint)bVar11;
                        *piVar10 = *piVar10 + 1;
                        *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                        *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                        if (*(int *)(*param_1 + 8) == 0) {
                          piVar10 = (int *)(*param_1 + 0xc);
                          *piVar10 = *piVar10 + 1;
                        }
                      }
                      iVar8 = param_1[8];
                      param_1[8] = iVar8 + -3;
                      local_3c = (uint)param_1[7] >> ((char)iVar8 - 3U & 0x1f) & 7;
                      if ((local_3c < 2) || (6 < local_3c)) {
                        uVar6 = 0xfffffffc;
                      }
                      else {
switchD_01102004_caseD_1f:
                        param_1[1] = 0x1f;
                        while (param_1[8] < 0xf) {
                          piVar10 = (int *)*param_1;
                          if (piVar10[1] == 0) goto LAB_01103c4b;
                          bVar11 = *(byte *)*piVar10;
                          param_1[8] = param_1[8] + 8;
                          param_1[7] = param_1[7] << 8 | (uint)bVar11;
                          *piVar10 = *piVar10 + 1;
                          *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                          *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                          if (*(int *)(*param_1 + 8) == 0) {
                            piVar10 = (int *)(*param_1 + 0xc);
                            *piVar10 = *piVar10 + 1;
                          }
                        }
                        iVar8 = param_1[8];
                        param_1[8] = iVar8 + -0xf;
                        local_54 = (uint)param_1[7] >> ((char)iVar8 - 0xfU & 0x1f) & 0x7fff;
                        if (local_54 == 0) {
                          uVar6 = 0xfffffffc;
                        }
                        else {
                          for (local_78 = 0; (int)local_78 < (int)local_54; local_78 = local_78 + 1)
                          {
                            local_70 = 0;
switchD_01102004_caseD_20:
                            while( true ) {
                              param_1[1] = 0x20;
                              while (param_1[8] < 1) {
                                piVar10 = (int *)*param_1;
                                if (piVar10[1] == 0) goto LAB_01103c4b;
                                bVar11 = *(byte *)*piVar10;
                                param_1[8] = param_1[8] + 8;
                                param_1[7] = param_1[7] << 8 | (uint)bVar11;
                                *piVar10 = *piVar10 + 1;
                                *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                                *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                                if (*(int *)(*param_1 + 8) == 0) {
                                  piVar10 = (int *)(*param_1 + 0xc);
                                  *piVar10 = *piVar10 + 1;
                                }
                              }
                              iVar8 = param_1[8];
                              param_1[8] = iVar8 + -1;
                              if (((uint)param_1[7] >> ((char)iVar8 - 1U & 0x1f) & 1) == 0) break;
                              local_70 = local_70 + 1;
                              if ((int)local_3c <= (int)local_70) {
                                uVar6 = 0xfffffffc;
                                goto switchD_01102004_default;
                              }
                            }
                            *(undefined1 *)(local_78 + 0x650e + (int)param_1) = (undefined1)local_70
                            ;
                          }
                          bVar11 = 0;
                          if (0 < (int)local_3c) {
                            local_5c = 0;
                            do {
                              *(byte *)((int)local_c + local_5c) = bVar11;
                              bVar11 = bVar11 + 1;
                              local_5c = (uint)bVar11;
                            } while ((int)local_5c < (int)local_3c);
                          }
                          local_78 = 0;
                          if (0 < (int)local_54) {
                            do {
                              bVar11 = *(byte *)((int)param_1 + local_78 + 0x650e);
                              local_5c = (uint)bVar11;
                              uVar3 = *(undefined1 *)((int)local_c + local_5c);
                              puVar9 = (undefined1 *)((int)local_c + local_5c);
                              if (bVar11 != 0) {
                                do {
                                  *puVar9 = puVar9[-1];
                                  puVar9 = puVar9 + -1;
                                  local_5c = local_5c - 1;
                                } while (local_5c != 0);
                              }
                              local_c[0] = (ushort *)CONCAT31(local_c[0]._1_3_,uVar3);
                              *(undefined1 *)(local_78 + 0x1ebc + (int)param_1) = uVar3;
                              local_78 = local_78 + 1;
                            } while ((int)local_78 < (int)local_54);
                          }
                          for (local_5c = 0; (int)local_5c < (int)local_3c; local_5c = local_5c + 1)
                          {
switchD_01102004_caseD_21:
                            param_1[1] = 0x21;
                            while (param_1[8] < 5) {
                              piVar10 = (int *)*param_1;
                              if (piVar10[1] == 0) goto LAB_01103c4b;
                              bVar11 = *(byte *)*piVar10;
                              param_1[8] = param_1[8] + 8;
                              param_1[7] = param_1[7] << 8 | (uint)bVar11;
                              *piVar10 = *piVar10 + 1;
                              *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                              *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                              if (*(int *)(*param_1 + 8) == 0) {
                                piVar10 = (int *)(*param_1 + 0xc);
                                *piVar10 = *piVar10 + 1;
                              }
                            }
                            local_78 = 0;
                            local_58 = (uint)param_1[7] >> ((char)param_1[8] - 5U & 0x1f) & 0x1f;
                            param_1[8] = param_1[8] + -5;
                            while ((int)local_78 < local_40) {
                              while( true ) {
                                if (((int)local_58 < 1) || (0x14 < (int)local_58))
                                goto LAB_01103eb0;
switchD_01102004_caseD_22:
                                param_1[1] = 0x22;
                                while (param_1[8] < 1) {
                                  piVar10 = (int *)*param_1;
                                  if (piVar10[1] == 0) goto LAB_01103c4b;
                                  bVar11 = *(byte *)*piVar10;
                                  param_1[8] = param_1[8] + 8;
                                  param_1[7] = param_1[7] << 8 | (uint)bVar11;
                                  *piVar10 = *piVar10 + 1;
                                  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                                  *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                                  if (*(int *)(*param_1 + 8) == 0) {
                                    piVar10 = (int *)(*param_1 + 0xc);
                                    *piVar10 = *piVar10 + 1;
                                  }
                                }
                                iVar8 = param_1[8];
                                param_1[8] = iVar8 + -1;
                                if (((uint)param_1[7] >> ((char)iVar8 - 1U & 0x1f) & 1) == 0) break;
switchD_01102004_caseD_23:
                                param_1[1] = 0x23;
                                while (param_1[8] < 1) {
                                  piVar10 = (int *)*param_1;
                                  if (piVar10[1] == 0) goto LAB_01103c4b;
                                  bVar11 = *(byte *)*piVar10;
                                  param_1[8] = param_1[8] + 8;
                                  param_1[7] = param_1[7] << 8 | (uint)bVar11;
                                  *piVar10 = *piVar10 + 1;
                                  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                                  *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                                  if (*(int *)(*param_1 + 8) == 0) {
                                    piVar10 = (int *)(*param_1 + 0xc);
                                    *piVar10 = *piVar10 + 1;
                                  }
                                }
                                iVar8 = param_1[8];
                                param_1[8] = iVar8 + -1;
                                if (((uint)param_1[7] >> ((char)iVar8 - 1U & 0x1f) & 1) == 0) {
                                  local_58 = local_58 + 1;
                                }
                                else {
                                  local_58 = local_58 - 1;
                                }
                              }
                              iVar8 = local_78 + local_5c * 0x102;
                              local_78 = local_78 + 1;
                              *(undefined1 *)(iVar8 + 0xab60 + (int)param_1) = (undefined1)local_58;
                            }
                          }
                          local_5c = 0;
                          if (0 < (int)local_3c) {
                            local_20 = (uint *)(param_1 + 15999);
                            piVar10 = param_1 + 0x3267;
                            piVar14 = param_1 + 0x2ad8;
                            local_30 = local_3c;
                            local_5c = local_3c;
                            do {
                              uVar12 = 0;
                              iVar8 = 0;
                              uVar17 = 0x20;
                              if (0 < local_40) {
                                do {
                                  uVar7 = (uint)*(byte *)((int)piVar14 + iVar8);
                                  if (uVar12 < uVar7) {
                                    uVar12 = uVar7;
                                  }
                                  if (uVar7 < uVar17) {
                                    uVar17 = uVar7;
                                  }
                                  iVar8 = iVar8 + 1;
                                } while (iVar8 < local_40);
                              }
                              FUN_011042d0(piVar10 + -0x60c,piVar10,(int)(piVar10 + 0x60c),
                                           (int)piVar14,uVar17,uVar12,local_40);
                              piVar14 = (int *)((int)piVar14 + 0x102);
                              piVar10 = piVar10 + 0x102;
                              *local_20 = uVar17;
                              local_20 = local_20 + 1;
                              local_30 = local_30 - 1;
                            } while (local_30 != 0);
                          }
                          local_20 = (uint *)(param_1[0x31a] + 1);
                          local_50 = 0;
                          local_78 = 0x100;
                          local_38 = 0xf;
                          local_30 = param_1[9] * 100000;
                          piVar10 = param_1 + 0x10;
                          for (iVar8 = 0x100; iVar8 != 0; iVar8 = iVar8 + -1) {
                            *piVar10 = 0;
                            piVar10 = piVar10 + 1;
                          }
                          iVar8 = 0xfff;
                          piVar10 = param_1 + 0x7ae;
                          do {
                            iVar15 = 0xf;
                            do {
                              iVar18 = iVar8;
                              *(char *)(iVar18 + 0xe7c + (int)param_1) =
                                   (char)iVar15 + (char)local_38 * '\x10';
                              iVar8 = iVar18 + -1;
                              iVar15 = iVar15 + -1;
                            } while (-1 < iVar15);
                            *piVar10 = iVar18;
                            local_38 = local_38 + -1;
                            piVar10 = piVar10 + -1;
                          } while (-1 < local_38);
                          local_6c = 0;
                          local_38 = 0;
                          if ((int)local_54 < 1) {
                            uVar6 = 0xfffffffc;
                          }
                          else {
                            local_50 = 0x31;
                            local_24 = (uint)*(byte *)(param_1 + 0x7af);
                            local_74 = param_1[local_24 + 15999];
                            local_4c = param_1 + local_24 * 0x102 + 0x2c5b;
                            local_44 = param_1 + local_24 * 0x102 + 0x3873;
                            local_48 = param_1 + local_24 * 0x102 + 0x3267;
                            local_34 = local_74;
switchD_01102004_caseD_24:
                            param_1[1] = 0x24;
                            while (param_1[8] < local_74) {
                              piVar10 = (int *)*param_1;
                              if (piVar10[1] == 0) goto LAB_01103c4b;
                              bVar11 = *(byte *)*piVar10;
                              param_1[8] = param_1[8] + 8;
                              param_1[7] = param_1[7] << 8 | (uint)bVar11;
                              *piVar10 = *piVar10 + 1;
                              *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                              *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                              if (*(int *)(*param_1 + 8) == 0) {
                                piVar10 = (int *)(*param_1 + 0xc);
                                *piVar10 = *piVar10 + 1;
                              }
                            }
                            iVar8 = param_1[8];
                            param_1[8] = iVar8 - local_74;
                            local_64 = (uint)param_1[7] >> ((byte)(iVar8 - local_74) & 0x1f) &
                                       (1 << ((byte)local_74 & 0x1f)) - 1U;
                            while (local_74 < 0x15) {
                              if ((int)local_64 <= local_4c[local_74]) {
                                iVar8 = local_64 - local_48[local_74];
                                goto joined_r0x0110322c;
                              }
                              local_74 = local_74 + 1;
switchD_01102004_caseD_25:
                              param_1[1] = 0x25;
                              while (param_1[8] < 1) {
                                piVar10 = (int *)*param_1;
                                if (piVar10[1] == 0) goto LAB_01103c4b;
                                bVar11 = *(byte *)*piVar10;
                                param_1[8] = param_1[8] + 8;
                                param_1[7] = param_1[7] << 8 | (uint)bVar11;
                                *piVar10 = *piVar10 + 1;
                                *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
                                *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
                                if (*(int *)(*param_1 + 8) == 0) {
                                  piVar10 = (int *)(*param_1 + 0xc);
                                  *piVar10 = *piVar10 + 1;
                                }
                              }
                              local_28 = (uint)param_1[7] >> ((char)param_1[8] - 1U & 0x1f) & 1;
                              param_1[8] = param_1[8] + -1;
                              local_64 = local_28 | local_64 * 2;
                            }
                            uVar6 = 0xfffffffc;
                          }
                        }
                      }
                    }
                  }
                }
                else {
                  uVar6 = 0xfffffffc;
                }
              }
              else {
                uVar6 = 0xfffffffc;
              }
            }
            else {
              uVar6 = 0xfffffffc;
            }
          }
          else {
            uVar6 = 0xfffffffc;
          }
        }
        else {
          uVar6 = 0xfffffffc;
        }
      }
      else {
        uVar6 = 0xfffffffc;
      }
      goto switchD_01102004_default;
    }
  }
  uVar6 = 0xfffffffb;
switchD_01102004_default:
  param_1[0x3e85] = local_78;
  param_1[0x3e86] = local_70;
  param_1[0x3e87] = local_5c;
  param_1[0x3e88] = local_40;
  param_1[0x3e89] = local_3c;
  param_1[0x3e8a] = local_54;
  param_1[0x3e8b] = (int)local_20;
  param_1[0x3e8c] = local_38;
  param_1[0x3e8d] = local_50;
  param_1[0x3e8e] = local_2c;
  param_1[0x3e8f] = local_30;
  param_1[0x3e90] = local_6c;
  param_1[0x3e91] = local_68;
  param_1[0x3e92] = local_1c;
  param_1[0x3e93] = local_58;
  param_1[0x3e94] = local_4;
  param_1[0x3e96] = local_64;
  param_1[0x3e97] = local_28;
  param_1[0x3e98] = local_24;
  param_1[0x3e99] = local_34;
  param_1[0x3e9a] = (int)local_4c;
  param_1[0x3e95] = local_74;
  param_1[0x3e9b] = (int)local_48;
  param_1[0x3e9c] = (int)local_44;
  return uVar6;
joined_r0x0110322c:
  if ((iVar8 < 0) || (0x101 < iVar8)) goto LAB_01103eb0;
  local_2c = local_44[iVar8];
LAB_01103306:
  if ((uint *)local_2c == local_20) {
    if ((-1 < param_1[0xd]) && (param_1[0xd] < local_6c)) {
      piVar10 = param_1 + 0x112;
      param_1[3] = 0;
      *(undefined1 *)(param_1 + 2) = 0;
      param_1[0x111] = 0;
      param_1[0x318] = -1;
      param_1[1] = 2;
      iVar8 = 0x100;
      piVar14 = piVar10;
      do {
        *piVar14 = piVar14[-0x102];
        piVar14 = piVar14 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      iVar8 = 0x100;
      do {
        *piVar10 = *piVar10 + piVar10[-1];
        piVar10 = piVar10 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      if ((char)param_1[10] != '\0') {
        piVar10 = param_1 + 0x212;
        iVar8 = 0x101;
        do {
          *piVar10 = piVar10[-0x101];
          piVar10 = piVar10 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        uVar12 = 0;
        if (0 < local_6c) {
          do {
            uVar17 = (uint)*(byte *)(param_1[0x314] + uVar12 * 2);
            piVar10 = param_1 + uVar17 + 0x212;
            *(short *)(param_1[0x314] + uVar12 * 2) = (short)param_1[uVar17 + 0x212];
            if ((uVar12 & 1) == 0) {
              pbVar2 = (byte *)(param_1[0x315] + ((int)uVar12 >> 1));
              *pbVar2 = (byte)((uint)*piVar10 >> 0x10) | *pbVar2 & 0xf0;
            }
            else {
              pbVar2 = (byte *)(param_1[0x315] + ((int)uVar12 >> 1));
              bVar11 = (byte)(*piVar10 >> 0xc);
              *pbVar2 = (*pbVar2 ^ bVar11) & 0xf ^ bVar11;
            }
            uVar12 = uVar12 + 1;
            *piVar10 = *piVar10 + 1;
          } while ((int)uVar12 < local_6c);
        }
        local_78 = param_1[0xd];
        local_70 = (*(byte *)(((int)local_78 >> 1) + param_1[0x315]) >> (((byte)local_78 & 1) << 2)
                   & 0xf) << 0x10 | (uint)*(ushort *)(param_1[0x314] + local_78 * 2);
        do {
          local_c[0] = (ushort *)(param_1[0x314] + local_70 * 2);
          uVar12 = (*(byte *)(((int)local_70 >> 1) + param_1[0x315]) >> ((char)(local_70 & 1) << 2)
                   & 0xf) << 0x10 | (uint)*local_c[0];
          *local_c[0] = (ushort)local_78;
          pbVar2 = (byte *)(((int)local_70 >> 1) + param_1[0x315]);
          if ((local_70 & 1) == 0) {
            *pbVar2 = (byte)(local_78 >> 0x10) | *pbVar2 & 0xf0;
          }
          else {
            bVar11 = (byte)((int)local_78 >> 0xc);
            *pbVar2 = (*pbVar2 ^ bVar11) & 0xf ^ bVar11;
          }
          uVar17 = param_1[0xd];
          local_78 = local_70;
          bVar19 = local_70 != uVar17;
          local_70 = uVar12;
        } while (bVar19);
        param_1[0xe] = uVar17;
        param_1[0x110] = 0;
        if ((char)param_1[4] == '\0') {
          iVar8 = FUN_011010d0(uVar17,(int)(param_1 + 0x111));
          param_1[0xf] = iVar8;
          uVar12 = param_1[0xe];
          bVar11 = *(byte *)((uVar12 >> 1) + param_1[0x315]);
          uVar4 = *(ushort *)(param_1[0x314] + uVar12 * 2);
          param_1[0x110] = param_1[0x110] + 1;
          param_1[0xe] = (bVar11 >> (((byte)uVar12 & 1) << 2) & 0xf) << 0x10 | (uint)uVar4;
          uVar6 = 0;
        }
        else {
          param_1[5] = 0;
          param_1[6] = 0;
          uVar17 = FUN_011010d0(uVar17,(int)(param_1 + 0x111));
          uVar12 = param_1[0xe];
          param_1[0xf] = uVar17;
          param_1[0xe] = (*(byte *)((uVar12 >> 1) + param_1[0x315]) >> (((byte)uVar12 & 1) << 2) &
                         0xf) << 0x10 | (uint)*(ushort *)(param_1[0x314] + uVar12 * 2);
          param_1[0x110] = param_1[0x110] + 1;
          if (param_1[5] == 0) {
            iVar8 = param_1[6] + 1;
            param_1[5] = (&DAT_01106438)[param_1[6]];
            param_1[6] = iVar8;
            if (iVar8 == 0x200) {
              param_1[6] = 0;
            }
          }
          iVar8 = param_1[5];
          param_1[5] = iVar8 + -1;
          uVar6 = 0;
          param_1[0xf] = iVar8 + -1 == 1 ^ uVar17;
        }
        goto switchD_01102004_default;
      }
      uVar12 = 0;
      local_78 = 0;
      if (0 < local_6c) {
        do {
          local_60 = (uint)*(byte *)(param_1[0x313] + uVar12 * 4);
          puVar1 = (uint *)(param_1[0x313] + param_1[local_60 + 0x111] * 4);
          *puVar1 = *puVar1 | uVar12 << 8;
          uVar12 = uVar12 + 1;
          param_1[local_60 + 0x111] = param_1[local_60 + 0x111] + 1;
          local_78 = uVar12;
        } while ((int)uVar12 < local_6c);
      }
      iVar8 = param_1[0x313];
      param_1[0xe] = *(uint *)(iVar8 + param_1[0xd] * 4) >> 8;
      param_1[0x110] = 0;
      if ((char)param_1[4] != '\0') {
        param_1[5] = 0;
        param_1[6] = 0;
        uVar12 = *(uint *)(iVar8 + param_1[0xe] * 4);
        param_1[0xf] = uVar12 & 0xff;
        param_1[0xe] = uVar12;
        param_1[0xe] = uVar12 >> 8;
        param_1[0x110] = 1;
        iVar8 = DAT_01106438;
        param_1[5] = DAT_01106438;
        param_1[6] = 1;
        param_1[5] = iVar8 + -1;
        param_1[0xf] = param_1[0xf] ^ (uint)(iVar8 + -1 == 1);
        uVar6 = 0;
        goto switchD_01102004_default;
      }
      uVar12 = *(uint *)(iVar8 + param_1[0xe] * 4);
      param_1[0xe] = uVar12;
      param_1[0xf] = uVar12 & 0xff;
      param_1[0xe] = uVar12 >> 8;
      param_1[0x110] = 1;
      goto LAB_01103c4b;
    }
    goto LAB_01103eb0;
  }
  if ((local_2c == 0) || (local_2c == 1)) goto LAB_011035fa;
  if ((int)local_30 <= local_6c) {
    uVar6 = 0xfffffffc;
    goto switchD_01102004_default;
  }
  uVar12 = local_2c - 1;
  if (uVar12 < 0x10) {
    iVar8 = param_1[0x79f];
    bVar11 = *(byte *)(iVar8 + uVar12 + 0xe7c + (int)param_1);
    local_60 = (uint)bVar11;
    if (3 < uVar12) {
      iVar15 = (int)param_1 + 0xe7b;
      puVar9 = (undefined1 *)(iVar8 + uVar12 + iVar15);
      iVar18 = (int)param_1 + (0xe7a - iVar15);
      iVar16 = (int)param_1 + (0xe79 - iVar15);
      uVar17 = uVar12 >> 2;
      do {
        uVar12 = uVar12 - 4;
        puVar9[(int)param_1 + (0xe7c - iVar15)] = *puVar9;
        *puVar9 = puVar9[iVar18];
        puVar9[iVar18] = puVar9[iVar16];
        puVar9[iVar16] = puVar9[(int)param_1 + (0xe78 - iVar15)];
        puVar9 = puVar9 + -4;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    if (uVar12 != 0) {
      do {
        *(undefined1 *)((int)param_1 + uVar12 + iVar8 + 0xe7c) =
             *(undefined1 *)((int)param_1 + (uVar12 - 1) + iVar8 + 0xe7c);
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    *(byte *)(iVar8 + 0xe7c + (int)param_1) = bVar11;
  }
  else {
    uVar17 = uVar12 >> 4;
    piVar10 = param_1 + uVar17 + 0x79f;
    iVar8 = (uVar12 & 0xf) + param_1[uVar17 + 0x79f];
    bVar11 = *(byte *)(iVar8 + 0xe7c + (int)param_1);
    local_60 = (uint)bVar11;
    if (param_1[uVar17 + 0x79f] < iVar8) {
      do {
        *(undefined1 *)(iVar8 + 0xe7c + (int)param_1) =
             *(undefined1 *)(iVar8 + 0xe7b + (int)param_1);
        iVar8 = iVar8 + -1;
      } while (*piVar10 < iVar8);
    }
    *piVar10 = *piVar10 + 1;
    for (; uVar17 != 0; uVar17 = uVar17 - 1) {
      iVar8 = *piVar10;
      *piVar10 = iVar8 + -1;
      *(undefined1 *)(iVar8 + 0xe7b + (int)param_1) =
           *(undefined1 *)((int)param_1 + piVar10[-1] + 0xe8b);
      piVar10 = piVar10 + -1;
    }
    iVar8 = param_1[0x79f];
    param_1[0x79f] = iVar8 + -1;
    *(byte *)(iVar8 + 0xe7b + (int)param_1) = bVar11;
    if (param_1[0x79f] == 0) {
      iVar8 = 0xfff;
      piVar10 = param_1 + 0x7ae;
      iVar15 = 0x10;
      do {
        iVar18 = 0xf;
        do {
          iVar16 = iVar8;
          iVar13 = iVar18 + *piVar10;
          iVar8 = iVar16 + -1;
          iVar18 = iVar18 + -1;
          *(undefined1 *)(iVar16 + 0xe7c + (int)param_1) =
               *(undefined1 *)(iVar13 + 0xe7c + (int)param_1);
        } while (-1 < iVar18);
        *piVar10 = iVar16;
        piVar10 = piVar10 + -1;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
  }
  uVar12 = (uint)*(byte *)(local_60 + 0xd7c + (int)param_1);
  pbVar2 = (byte *)(local_60 + 0xd7c + (int)param_1);
  param_1[uVar12 + 0x10] = param_1[uVar12 + 0x10] + 1;
  if ((char)param_1[10] == '\0') {
    *(uint *)(param_1[0x313] + local_6c * 4) = (uint)*pbVar2;
  }
  else {
    *(ushort *)(param_1[0x314] + local_6c * 2) = (ushort)*pbVar2;
  }
  local_6c = local_6c + 1;
  if (local_50 == 0) {
    iVar8 = local_38 + 1;
    if ((int)local_54 <= iVar8) {
      uVar6 = 0xfffffffc;
      local_38 = iVar8;
      goto switchD_01102004_default;
    }
    local_50 = 0x32;
    local_24 = (uint)*(byte *)(local_38 + 0x1ebd + (int)param_1);
    local_34 = param_1[local_24 + 15999];
    local_4c = param_1 + local_24 * 0x102 + 0x2c5b;
    local_44 = param_1 + local_24 * 0x102 + 0x3873;
    local_48 = param_1 + local_24 * 0x102 + 0x3267;
    local_38 = iVar8;
  }
  local_50 = local_50 + -1;
  local_74 = local_34;
switchD_01102004_caseD_28:
  param_1[1] = 0x28;
  while (param_1[8] < local_74) {
    piVar10 = (int *)*param_1;
    if (piVar10[1] == 0) goto LAB_01103c4b;
    bVar11 = *(byte *)*piVar10;
    param_1[8] = param_1[8] + 8;
    param_1[7] = param_1[7] << 8 | (uint)bVar11;
    *piVar10 = *piVar10 + 1;
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
    if (*(int *)(*param_1 + 8) == 0) {
      piVar10 = (int *)(*param_1 + 0xc);
      *piVar10 = *piVar10 + 1;
    }
  }
  iVar8 = param_1[8];
  param_1[8] = iVar8 - local_74;
  local_64 = (uint)param_1[7] >> ((byte)(iVar8 - local_74) & 0x1f) &
             (1 << ((byte)local_74 & 0x1f)) - 1U;
  while( true ) {
    if (0x14 < local_74) {
      uVar6 = 0xfffffffc;
      goto switchD_01102004_default;
    }
    if ((int)local_64 <= local_4c[local_74]) break;
    local_74 = local_74 + 1;
switchD_01102004_caseD_29:
    param_1[1] = 0x29;
    while (param_1[8] < 1) {
      piVar10 = (int *)*param_1;
      if (piVar10[1] == 0) goto LAB_01103c4b;
      bVar11 = *(byte *)*piVar10;
      param_1[8] = param_1[8] + 8;
      param_1[7] = param_1[7] << 8 | (uint)bVar11;
      *piVar10 = *piVar10 + 1;
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
      if (*(int *)(*param_1 + 8) == 0) {
        piVar10 = (int *)(*param_1 + 0xc);
        *piVar10 = *piVar10 + 1;
      }
    }
    local_28 = (uint)param_1[7] >> ((char)param_1[8] - 1U & 0x1f) & 1;
    param_1[8] = param_1[8] + -1;
    local_64 = local_28 | local_64 * 2;
  }
  iVar8 = local_64 - local_48[local_74];
  goto joined_r0x0110322c;
LAB_011035fa:
  local_68 = -1;
  local_1c = 1;
  do {
    if (local_2c == 0) {
      local_68 = local_68 + local_1c;
    }
    else if (local_2c == 1) {
      local_68 = local_68 + local_1c * 2;
    }
    local_1c = local_1c * 2;
    if (local_50 == 0) {
      iVar8 = local_38 + 1;
      if ((int)local_54 <= iVar8) {
        uVar6 = 0xfffffffc;
        local_38 = iVar8;
        goto switchD_01102004_default;
      }
      local_50 = 0x32;
      local_24 = (uint)*(byte *)(local_38 + 0x1ebd + (int)param_1);
      local_34 = param_1[local_24 + 15999];
      local_4c = param_1 + local_24 * 0x102 + 0x2c5b;
      local_44 = param_1 + local_24 * 0x102 + 0x3873;
      local_48 = param_1 + local_24 * 0x102 + 0x3267;
      local_38 = iVar8;
    }
    local_50 = local_50 + -1;
    local_74 = local_34;
switchD_01102004_caseD_26:
    param_1[1] = 0x26;
    while (param_1[8] < local_74) {
      piVar10 = (int *)*param_1;
      if (piVar10[1] == 0) goto LAB_01103c4b;
      bVar11 = *(byte *)*piVar10;
      param_1[8] = param_1[8] + 8;
      param_1[7] = param_1[7] << 8 | (uint)bVar11;
      *piVar10 = *piVar10 + 1;
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
      *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
      if (*(int *)(*param_1 + 8) == 0) {
        piVar10 = (int *)(*param_1 + 0xc);
        *piVar10 = *piVar10 + 1;
      }
    }
    iVar8 = param_1[8];
    param_1[8] = iVar8 - local_74;
    local_64 = (uint)param_1[7] >> ((byte)(iVar8 - local_74) & 0x1f) &
               (1 << ((byte)local_74 & 0x1f)) - 1U;
    while( true ) {
      if (0x14 < local_74) {
        uVar6 = 0xfffffffc;
        goto switchD_01102004_default;
      }
      if ((int)local_64 <= local_4c[local_74]) break;
      local_74 = local_74 + 1;
switchD_01102004_caseD_27:
      param_1[1] = 0x27;
      while (param_1[8] < 1) {
        piVar10 = (int *)*param_1;
        if (piVar10[1] == 0) goto LAB_01103c4b;
        bVar11 = *(byte *)*piVar10;
        param_1[8] = param_1[8] + 8;
        param_1[7] = param_1[7] << 8 | (uint)bVar11;
        *piVar10 = *piVar10 + 1;
        *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
        *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
        if (*(int *)(*param_1 + 8) == 0) {
          piVar10 = (int *)(*param_1 + 0xc);
          *piVar10 = *piVar10 + 1;
        }
      }
      local_28 = (uint)param_1[7] >> ((char)param_1[8] - 1U & 0x1f) & 1;
      param_1[8] = param_1[8] + -1;
      local_64 = local_28 | local_64 * 2;
    }
    iVar8 = local_64 - local_48[local_74];
    if ((iVar8 < 0) || (0x101 < iVar8)) goto LAB_01103eb0;
    local_2c = local_44[iVar8];
  } while ((local_2c == 0) || (local_2c == 1));
  local_68 = local_68 + 1;
  bVar11 = *(byte *)(*(byte *)(param_1[0x79f] + 0xe7c + (int)param_1) + 0xd7c + (int)param_1);
  uVar12 = (uint)bVar11;
  param_1[uVar12 + 0x10] = param_1[uVar12 + 0x10] + local_68;
  if ((char)param_1[10] == '\0') {
    for (; 0 < local_68; local_68 = local_68 + -1) {
      if ((int)local_30 <= local_6c) goto LAB_01103eb0;
      local_6c = local_6c + 1;
      *(uint *)(param_1[0x313] + -4 + local_6c * 4) = uVar12;
    }
  }
  else {
    for (; 0 < local_68; local_68 = local_68 + -1) {
      if ((int)local_30 <= local_6c) {
        uVar6 = 0xfffffffc;
        goto switchD_01102004_default;
      }
      *(ushort *)(param_1[0x314] + local_6c * 2) = (ushort)bVar11;
      local_6c = local_6c + 1;
    }
  }
  goto LAB_01103306;
switchD_01102004_caseD_30:
  param_1[1] = 0x30;
  while (param_1[8] < 8) {
    piVar10 = (int *)*param_1;
    if (piVar10[1] == 0) goto LAB_01103c4b;
    bVar11 = *(byte *)*piVar10;
    param_1[8] = param_1[8] + 8;
    param_1[7] = param_1[7] << 8 | (uint)bVar11;
    *piVar10 = *piVar10 + 1;
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
    if (*(int *)(*param_1 + 8) == 0) {
      piVar10 = (int *)(*param_1 + 0xc);
      *piVar10 = *piVar10 + 1;
    }
  }
  iVar8 = param_1[8];
  param_1[8] = iVar8 + -8;
  param_1[0x317] = param_1[0x317] << 8 | (uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f) & 0xff;
switchD_01102004_caseD_31:
  param_1[1] = 0x31;
  while (param_1[8] < 8) {
    piVar10 = (int *)*param_1;
    if (piVar10[1] == 0) goto LAB_01103c4b;
    bVar11 = *(byte *)*piVar10;
    param_1[8] = param_1[8] + 8;
    param_1[7] = param_1[7] << 8 | (uint)bVar11;
    *piVar10 = *piVar10 + 1;
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
    if (*(int *)(*param_1 + 8) == 0) {
      piVar10 = (int *)(*param_1 + 0xc);
      *piVar10 = *piVar10 + 1;
    }
  }
  iVar8 = param_1[8];
  param_1[8] = iVar8 + -8;
  param_1[0x317] = param_1[0x317] << 8 | (uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f) & 0xff;
switchD_01102004_caseD_32:
  param_1[1] = 0x32;
  while (param_1[8] < 8) {
    piVar10 = (int *)*param_1;
    if (piVar10[1] == 0) goto LAB_01103c4b;
    bVar11 = *(byte *)*piVar10;
    param_1[8] = param_1[8] + 8;
    param_1[7] = param_1[7] << 8 | (uint)bVar11;
    *piVar10 = *piVar10 + 1;
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
    if (*(int *)(*param_1 + 8) == 0) {
      piVar10 = (int *)(*param_1 + 0xc);
      *piVar10 = *piVar10 + 1;
    }
  }
  iVar8 = param_1[8];
  param_1[1] = 1;
  param_1[8] = iVar8 + -8;
  uVar6 = 4;
  param_1[0x317] = param_1[0x317] << 8 | (uint)param_1[7] >> ((char)iVar8 - 8U & 0x1f) & 0xff;
  goto switchD_01102004_default;
LAB_01103c4b:
  uVar6 = 0;
  goto switchD_01102004_default;
}



/* ==== FUN_011041d9 @ 011041d9 ==== 
 * signature: undefined FUN_011041d9(void)
 * body: 011041d9-011041db
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_011041d9(byte *param_1,undefined4 param_2)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint *in_EAX;
  uint uVar5;
  int *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  bool bVar6;
  char in_AF;
  
  uVar5 = *in_EAX;
  bVar2 = *param_1;
  bVar4 = (byte)in_EAX;
  *param_1 = *param_1 + bVar4;
  *in_EAX = (uint)&stack0x00000000 | uVar5;
  *param_1 = *param_1 + bVar4 + CARRY1(bVar2,bVar4);
  bVar2 = *param_1;
  *param_1 = *param_1 + bVar4;
  *param_1 = *param_1 + bVar4 + CARRY1(bVar2,bVar4);
  uVar5 = *in_EAX;
  *unaff_EBX = *unaff_EBX + unaff_EBP;
  uVar5 = CONCAT31((int3)((uint)param_2 >> 8),(byte)param_2 & (byte)uVar5) & *in_EAX;
  *(int *)(unaff_EDI + 0x23011027) = (int)(param_1 + *(int *)(unaff_EDI + 0x23011027));
  bVar4 = bVar4 & 0x10;
  *(int *)(unaff_EDI + 0x1b011028) = *(int *)(unaff_EDI + 0x1b011028) + (int)unaff_EBX;
  *param_1 = *param_1 + bVar4;
  bVar2 = *param_1;
  bVar3 = *param_1 + (bVar4 - 0x26);
  *param_1 = bVar3 + (bVar4 < 0x26);
  *param_1 = *param_1 + 0x26 + (CARRY1(bVar2,bVar4 - 0x26) || CARRY1(bVar3,bVar4 < 0x26));
  *param_1 = *param_1 + 1;
  iRam2c011027 = CONCAT31(iRam2c011027._1_3_,(char)iRam2c011027 - (char)uVar5);
  *(int *)(uVar5 + 0x28011028) = *(int *)(uVar5 + 0x28011028) + unaff_EBP;
  iRam2c011027 = iRam2c011027 + uVar5 * -2;
  *(byte **)(param_1 + 0x7f01102a) = param_1 + *(int *)(param_1 + 0x7f01102a);
  uVar5 = uVar5 - iRam2c011027;
  *unaff_EBX = *unaff_EBX + 0x2c011027;
  puVar1 = (uint *)(param_1 + 0xa01102c);
  bVar6 = CARRY4(*puVar1,uVar5);
  *puVar1 = *puVar1 + uVar5;
  bVar4 = in_AF * -6 + '\x17' + bVar6 * -0x60;
  bVar2 = *param_1;
  bVar3 = *param_1;
  *param_1 = bVar3 + bVar4 + bVar6;
  *(int *)(param_1 + -4) = unaff_ESI + 4;
  *param_1 = *param_1 + bVar4 + (CARRY1(bVar2,bVar4) || CARRY1(bVar3 + bVar4,bVar6));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_01104280 @ 01104280 ==== 
 * signature: undefined __stdcall FUN_01104280(int param_1)
 * body: 01104280-011042c0
 */

void FUN_01104280(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  *(undefined4 *)(param_1 + 0xc68) = 0;
  do {
    if (*(char *)(param_1 + 0xc6c + iVar1) != '\0') {
      *(char *)(param_1 + 0xd7c + *(int *)(param_1 + 0xc68)) = (char)iVar1;
      *(int *)(param_1 + 0xc68) = *(int *)(param_1 + 0xc68) + 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x100);
  return;
}



/* ==== FUN_011042d0 @ 011042d0 ==== 
 * signature: undefined __stdcall FUN_011042d0(undefined4 * param_1, int * param_2, int param_3, int param_4, uint param_5, int param_6, int param_7)
 * body: 011042d0-011043cb
 */

void FUN_011042d0(undefined4 *param_1,int *param_2,int param_3,int param_4,uint param_5,int param_6,
                 int param_7)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  iVar6 = 0;
  for (uVar7 = param_5; (int)uVar7 <= param_6; uVar7 = uVar7 + 1) {
    iVar3 = 0;
    if (0 < param_7) {
      piVar4 = (int *)(param_3 + iVar6 * 4);
      do {
        if (*(byte *)(iVar3 + param_4) == uVar7) {
          *piVar4 = iVar3;
          iVar6 = iVar6 + 1;
          piVar4 = piVar4 + 1;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_7);
    }
  }
  iVar6 = 0;
  piVar4 = param_2;
  for (iVar3 = 0x17; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  if (0 < param_7) {
    do {
      pbVar1 = (byte *)(iVar6 + param_4);
      iVar6 = iVar6 + 1;
      param_2[*pbVar1 + 1] = param_2[*pbVar1 + 1] + 1;
    } while (iVar6 < param_7);
  }
  iVar6 = 0x16;
  piVar4 = param_2;
  do {
    piVar5 = piVar4 + 1;
    *piVar5 = *piVar5 + *piVar4;
    iVar6 = iVar6 + -1;
    piVar4 = piVar5;
  } while (iVar6 != 0);
  puVar8 = param_1;
  for (iVar6 = 0x17; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  iVar6 = 0;
  if ((int)param_5 <= param_6) {
    piVar4 = param_2 + param_5;
    iVar3 = (param_6 - param_5) + 1;
    do {
      piVar5 = piVar4 + 1;
      iVar2 = *piVar4;
      piVar4 = piVar4 + 1;
      iVar6 = iVar6 + (*piVar5 - iVar2);
      *(int *)((int)param_1 + (-4 - (int)param_2) + (int)piVar4) = iVar6 + -1;
      iVar6 = iVar6 * 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar6 = param_5 + 1;
  if (iVar6 <= param_6) {
    piVar4 = param_1 + param_5;
    iVar3 = (param_6 - iVar6) + 1;
    piVar5 = param_2 + iVar6;
    do {
      iVar6 = *piVar4;
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -1;
      *piVar5 = (iVar6 * 2 + 2) - *piVar5;
      piVar5 = piVar5 + 1;
    } while (iVar3 != 0);
  }
  return;
}



/* ==== entry @ 011043d0 ==== 
 * signature: undefined4 __stdcall entry(HMODULE param_1, int param_2)
 * body: 011043d0-011043e9
 */

undefined4 entry(HMODULE param_1,int param_2)

{
  if (param_2 == 1) {
    DisableThreadLibraryCalls(param_1);
  }
  return 1;
}



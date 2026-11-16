
/* ==== FUN_004054f0 @ 004054f0 ==== 
 * signature: undefined4 __cdecl FUN_004054f0(int param_1, short param_2)
 * body: 004054f0-0040558a
 */

undefined4 __cdecl FUN_004054f0(int param_1,short param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_2c;
  int local_24;
  
  iVar9 = (int)*(short *)(param_1 + 2);
  sVar6 = 0;
  sVar1 = 7;
  sVar4 = 4;
  local_24 = -1;
  if (iVar9 == 0) {
    sVar4 = 3;
    sVar1 = 0x8a;
  }
  iVar8 = (int)param_2;
  *(undefined2 *)(param_1 + 6 + iVar8 * 4) = 0xffff;
  sVar2 = 0;
  if (-1 < iVar8) {
    do {
      iVar10 = (int)*(short *)(param_1 + 6 + sVar2 * 4);
      sVar7 = sVar6 + 1;
      if ((sVar1 <= sVar7) || ((short)iVar9 != iVar10)) {
        local_2c = (int)(short)iVar9;
        iVar5 = (int)sVar7;
        if (iVar5 < sVar4) {
          do {
            uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + local_2c * 4),
                                 *(short *)(DAT_0040f5b8 + 2 + local_2c * 4));
            if ((short)uVar3 != 0) {
              return uVar3;
            }
            sVar7 = sVar7 + -1;
          } while (sVar7 != 0);
        }
        else if (local_2c == 0) {
          if (iVar5 < 0xb) {
            uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x44),
                                 *(short *)(DAT_0040f5b8 + 0x46));
            if ((short)uVar3 != 0) {
              return uVar3;
            }
            uVar3 = FUN_004067c0(iVar5 + -3,3);
            if ((short)uVar3 != 0) {
              return uVar3;
            }
          }
          else {
            uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x48),
                                 *(short *)(DAT_0040f5b8 + 0x4a));
            if ((short)uVar3 != 0) {
              return uVar3;
            }
            uVar3 = FUN_004067c0(iVar5 + -0xb,7);
            if ((short)uVar3 != 0) {
              return uVar3;
            }
          }
        }
        else {
          if ((local_2c != (short)local_24) &&
             (uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + local_2c * 4),
                                   *(short *)(DAT_0040f5b8 + 2 + local_2c * 4)), sVar7 = sVar6,
             (short)uVar3 != 0)) {
            return uVar3;
          }
          uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x40),
                               *(short *)(DAT_0040f5b8 + 0x42));
          if ((short)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_004067c0(sVar7 + -3,2);
          if ((short)uVar3 != 0) {
            return uVar3;
          }
        }
        sVar7 = 0;
        local_24 = iVar9;
        if (iVar10 == 0) {
          sVar1 = 0x8a;
          sVar4 = 3;
        }
        else if (local_2c == iVar10) {
          sVar1 = 6;
          sVar4 = 3;
        }
        else {
          sVar1 = 7;
          sVar4 = 4;
        }
      }
      sVar2 = sVar2 + 1;
      iVar9 = iVar10;
      sVar6 = sVar7;
    } while (sVar2 <= iVar8);
  }
  return 0;
}




/* ==== FUN_004052a0 @ 004052a0 ==== 
 * signature: undefined4 __cdecl FUN_004052a0(int param_1, int param_2)
 * body: 004052a0-00405395;004053a0-004054c2;004054d0-004054ef
 */

undefined4 __cdecl FUN_004052a0(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_24;
  int local_20;
  
  uVar6 = 0;
  uVar3 = 0;
  local_24 = 0;
  local_20 = 0;
  if (DAT_0040f4c4 != 0) {
    do {
      if ((uVar6 & 7) == 0) {
        uVar3 = (uint)*(byte *)(DAT_0040f5a4 + local_24);
        local_24 = local_24 + 1;
      }
      bVar1 = *(byte *)(DAT_0040f580 + uVar6);
      uVar6 = uVar6 + 1;
      if ((uVar3 & 1) == 1) {
        DAT_0040f540 = DAT_0040f540 + 1;
        uVar4 = FUN_004067c0((uint)*(ushort *)(param_1 + (short)(ushort)bVar1 * 4),
                             *(short *)(param_1 + 2 + (short)(ushort)bVar1 * 4));
        if ((short)uVar4 != 0) {
          return uVar4;
        }
      }
      else {
        uVar7 = (uint)*(byte *)((short)(ushort)bVar1 + DAT_0040f594);
        uVar4 = FUN_004067c0((uint)*(ushort *)(param_1 + 0x404 + uVar7 * 4),
                             *(short *)(param_1 + 0x406 + uVar7 * 4));
        if ((short)uVar4 != 0) {
          return uVar4;
        }
        if ((*(short *)(&DAT_0040e1f0 + uVar7 * 2) != 0) &&
           (uVar4 = FUN_004067c0((int)(short)((ushort)bVar1 - *(short *)(DAT_0040f59c + uVar7 * 2)),
                                 *(short *)(&DAT_0040e1f0 + uVar7 * 2)), (short)uVar4 != 0)) {
          return uVar4;
        }
        uVar7 = (uint)*(ushort *)(DAT_0040f584 + local_20 * 2);
        local_20 = local_20 + 1;
        if (uVar7 < 0x100) {
          bVar2 = *(byte *)(uVar7 + DAT_0040f590);
        }
        else {
          bVar2 = *(byte *)(((int)uVar7 >> 7) + 0x100 + DAT_0040f590);
        }
        uVar5 = (uint)bVar2;
        DAT_0040f540 = (short)(ushort)bVar1 + 3 + DAT_0040f540;
        uVar4 = FUN_004067c0((uint)*(ushort *)(param_2 + uVar5 * 4),
                             *(short *)(param_2 + 2 + uVar5 * 4));
        if ((short)uVar4 != 0) {
          return uVar4;
        }
        if (((&DAT_0040e22c)[uVar5] != 0) &&
           (uVar4 = FUN_004067c0(uVar7 - (int)*(short *)(DAT_0040f598 + uVar5 * 2) & 0xffff,
                                 (&DAT_0040e22c)[uVar5]), (short)uVar4 != 0)) {
          return uVar4;
        }
      }
      uVar3 = uVar3 >> 1;
    } while ((int)uVar6 < DAT_0040f4c4);
  }
  uVar4 = FUN_004067c0((uint)*(ushort *)(param_1 + 0x400),*(short *)(param_1 + 0x402));
  if ((short)uVar4 == 0) {
    return 0;
  }
  return uVar4;
}



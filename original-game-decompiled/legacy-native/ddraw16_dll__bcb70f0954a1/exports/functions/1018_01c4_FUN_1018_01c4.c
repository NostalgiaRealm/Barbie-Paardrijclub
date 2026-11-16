
/* ==== FUN_1018_01c4 @ 1018:01c4 ==== 
 * signature: undefined __cdecl16far FUN_1018_01c4(void)
 * body: 1018:01c4-1018:01d6;1018:01d8-1018:02eb
 */

undefined2 __cdecl16far FUN_1018_01c4(ulong *param_1,uint *param_2)

{
  ulong *puVar1;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_DX;
  ulong *puVar7;
  uint *puVar8;
  ulong *puVar9;
  uint *puVar10;
  uint uVar11;
  undefined2 uVar12;
  undefined4 uVar13;
  uint uVar14;
  
  if ((param_1 == (ulong *)0x0) || (param_2 == (uint *)0x0)) {
    return 0xffff;
  }
  if (*param_1 < 0x48) {
    *param_1 = 0x48;
  }
  uVar11 = (uint)((ulong)param_1 >> 0x10);
  puVar7 = (ulong *)param_1;
  if (*param_1 < 0x55) {
    uVar12 = (undefined2)((ulong)param_2 >> 0x10);
    puVar8 = (uint *)param_2;
    uVar6 = *param_2;
    puVar9 = puVar7;
    puVar10 = puVar8;
    for (uVar5 = uVar6 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
      puVar2 = puVar10;
      puVar10 = puVar10 + 1;
      puVar1 = puVar9;
      puVar9 = (ulong *)((int)puVar9 + 2);
      *puVar2 = (uint)*puVar1;
    }
    for (uVar6 = (uint)((uVar6 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
      puVar2 = puVar10;
      puVar10 = (uint *)((int)puVar10 + 1);
      puVar1 = puVar9;
      puVar9 = (ulong *)((int)puVar9 + 1);
      *(char *)puVar2 = (char)*puVar1;
    }
    puVar8[0x1a] = (uint)puVar7;
    puVar8[0x1b] = uVar11;
    if (puVar7[0xf] != 0) {
      (puVar8 + 0x1e)[0] = 0xffff;
      (puVar8 + 0x1e)[1] = 0xffff;
      puVar8[0x20] = 0xffff;
      puVar8[0x21] = 0xffff;
    }
    (puVar8 + 0x22)[0] = 0xffff;
    (puVar8 + 0x22)[1] = 0xffff;
    if ((uint)puVar7[0xb] != 0) {
      if ((puVar7[1] & 0x40) == 0) {
        uVar13 = GETSELECTORBASE();
        puVar2 = puVar8 + 0x14;
        uVar11 = *puVar2;
        *puVar2 = *puVar2 + (uint)uVar13;
        puVar8[0x15] = puVar8[0x15] + (int)((ulong)uVar13 >> 0x10) +
                       (uint)CARRY2(uVar11,(uint)uVar13);
        puVar8[0x16] = 0;
        puVar8[0x17] = 0;
        return 0;
      }
      uVar14 = 0x265;
      uVar6 = uVar11;
      uVar5 = FUN_1000_0082();
      if ((uint)puVar7[0xb] != uVar5) {
        return 0;
      }
      if (DAT_1060_08e2 == 0) {
        uVar14 = 0x27a;
        iVar4 = FUN_1000_00c9();
        bVar3 = uVar6 != 0;
        uVar6 = 0;
        if (bVar3 || iVar4 != 0) {
          uVar14 = ALLOCSELECTOR(0x1000);
          DAT_1060_08e2 = uVar14;
          SETSELECTORBASE(0x1070,0);
          uVar6 = extraout_DX;
          FUN_1018_0418(DAT_1060_08e2,0xffffffff,uVar14);
        }
      }
      if (DAT_1060_08e2 == 0) {
        return 0;
      }
      uVar5 = FUN_1000_00ad(uVar14);
      puVar2 = puVar8 + 0x14;
      uVar11 = *puVar2;
      *puVar2 = *puVar2 + uVar5;
      puVar8[0x15] = puVar8[0x15] + uVar6 + (uint)CARRY2(uVar11,uVar5);
      puVar8[0x16] = DAT_1060_08e2;
    }
    *(byte *)(puVar8 + 2) = (byte)puVar8[2] & 0xbf;
    return 0;
  }
  return 0xffff;
}



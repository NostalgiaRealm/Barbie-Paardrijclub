
/* ==== FUN_0040855e @ 0040855e ==== 
 * signature: uint __register FUN_0040855e(uint param_1, byte * param_2, uint param_3)
 * body: 0040855e-0040855f
 */

uint FUN_0040855e(uint param_1,byte *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  
  uVar16 = param_1 & 0xffff;
  uVar17 = param_1 >> 0x10;
  if (param_2 == (byte *)0x0) {
    uVar16 = 1;
  }
  else {
    while (param_3 != 0) {
      uVar18 = param_3;
      if (0x15af < param_3) {
        uVar18 = 0x15b0;
      }
      param_3 = param_3 - uVar18;
      for (; 0xf < (int)uVar18; uVar18 = uVar18 - 0x10) {
        iVar1 = uVar16 + *param_2;
        iVar2 = iVar1 + (uint)param_2[1];
        iVar3 = iVar2 + (uint)param_2[2];
        iVar4 = iVar3 + (uint)param_2[3];
        iVar5 = iVar4 + (uint)param_2[4];
        iVar6 = iVar5 + (uint)param_2[5];
        iVar7 = iVar6 + (uint)param_2[6];
        iVar8 = iVar7 + (uint)param_2[7];
        iVar9 = iVar8 + (uint)param_2[8];
        iVar10 = iVar9 + (uint)param_2[9];
        iVar11 = iVar10 + (uint)param_2[10];
        iVar12 = iVar11 + (uint)param_2[0xb];
        iVar13 = iVar12 + (uint)param_2[0xc];
        iVar14 = iVar13 + (uint)param_2[0xd];
        iVar15 = iVar14 + (uint)param_2[0xe];
        uVar16 = iVar15 + (uint)param_2[0xf];
        uVar17 = uVar17 + iVar1 + iVar2 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 +
                 iVar10 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + uVar16;
        param_2 = param_2 + 0x10;
      }
      for (; uVar18 != 0; uVar18 = uVar18 - 1) {
        uVar16 = uVar16 + *param_2;
        param_2 = param_2 + 1;
        uVar17 = uVar17 + uVar16;
      }
      uVar16 = uVar16 % 0xfff1;
      uVar17 = uVar17 % 0xfff1;
    }
    uVar16 = uVar17 << 0x10 | uVar16;
  }
  return uVar16;
}



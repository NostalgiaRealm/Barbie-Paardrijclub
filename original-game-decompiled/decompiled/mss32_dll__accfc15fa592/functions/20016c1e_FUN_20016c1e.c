
/* ==== FUN_20016c1e @ 20016c1e ==== 
 * signature: undefined __fastcall FUN_20016c1e(uint param_1, int * param_2)
 * body: 20016c1e-20016db3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_20016c1e(uint param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  short sVar4;
  short sVar7;
  uint uVar5;
  uint uVar6;
  uint uVar8;
  ushort uVar9;
  uint3 uVar11;
  uint uVar10;
  int *unaff_EBX;
  uint uVar12;
  uint uVar13;
  short sVar14;
  int unaff_ESI;
  int *unaff_EDI;
  uint *puVar15;
  bool bVar16;
  
  unaff_EBX[4] = unaff_ESI;
  uVar13 = 0x20 - unaff_EBX[1];
  do {
    while( true ) {
      while (uVar13 < 0x20) {
        sVar14 = *(short *)(uVar13 + 0x16 + (int)unaff_EBX);
        iVar2 = param_2[0x100];
        *unaff_EDI = *unaff_EDI + ((int)*(short *)(uVar13 + 0x14 + (int)unaff_EBX) * *param_2 >> 7);
        unaff_EDI[1] = unaff_EDI[1] + (sVar14 * iVar2 >> 7);
        unaff_EDI = unaff_EDI + 2;
        bVar16 = CARRY4(param_1,_DAT_20041014);
        param_1 = param_1 + _DAT_20041014;
        uVar13 = uVar13 + *(int *)(&DAT_2004101c + (uint)bVar16 * -4);
        if (DAT_20041010 <= unaff_EDI) {
          unaff_EBX[1] = -(uVar13 - 0x20);
          return;
        }
      }
      if (unaff_EBX[2] != 0) break;
      puVar3 = (uint *)unaff_EBX[4];
      if (DAT_20041008 <= puVar3) {
        unaff_EBX[1] = 0;
        return;
      }
      uVar8 = CONCAT22((short)(*puVar3 >> 0x10),(short)(puVar3[1] >> 0x10));
      uVar13 = uVar13 - 4;
      unaff_EBX[0xc] = CONCAT22((short)puVar3[1],(short)*puVar3);
      unaff_EBX[3] = uVar8 >> 8 | uVar8 << 0x18;
      unaff_EBX[4] = unaff_EBX[4] + 8;
      unaff_EBX[2] = *unaff_EBX + -8;
    }
    puVar3 = (uint *)unaff_EBX[4];
    if (DAT_20041008 <= puVar3) {
      unaff_EBX[1] = 0;
      return;
    }
    puVar15 = (uint *)(unaff_EBX + 5);
    uVar8 = *puVar3;
    uVar11 = (uint3)((uint)unaff_EBX[3] >> 8);
    unaff_EBX[4] = (int)(puVar3 + 2);
    uVar12 = puVar3[1];
    unaff_EBX[2] = unaff_EBX[2] + -8;
    *(undefined1 *)(unaff_EBX + 1) = 8;
    uVar6 = unaff_EBX[0xc];
    uVar10 = (CONCAT31(uVar11,(char)uVar8 << 4) & 0xffff) >> 4 |
             CONCAT31(uVar11 >> 0x10,(char)uVar12 << 4) << 0xc;
    do {
      uVar9 = CONCAT11((&DAT_20041b40)[uVar10 & 0xfff],(char)uVar8);
      sVar14 = *(short *)(&DAT_20041020 + (uVar10 & 0xfff) * 2);
      sVar7 = (short)(uVar6 >> 0x10);
      sVar4 = (short)uVar6;
      if ((uVar8 & 8) == 0) {
        if ((short)(sVar14 + sVar4) < sVar4) {
          sVar14 = 0x7fff;
        }
        else {
LAB_20016cf2:
          sVar14 = sVar14 + sVar4;
        }
      }
      else {
        if ((short)(sVar14 + sVar4) <= sVar4) goto LAB_20016cf2;
        sVar14 = -0x8000;
      }
      uVar6 = uVar10 >> 0x10 & 0xfff;
      sVar4 = *(short *)(&DAT_20041020 + uVar6 * 2);
      if ((uVar12 & 8) == 0) {
        if ((short)(sVar4 + sVar7) < sVar7) {
          uVar5 = CONCAT22(sVar14,0x7fff);
        }
        else {
LAB_20016d2d:
          uVar5 = CONCAT22(sVar14,sVar4 + sVar7);
        }
      }
      else {
        if ((short)(sVar4 + sVar7) <= sVar7) goto LAB_20016d2d;
        uVar5 = CONCAT22(sVar14,0x8000);
      }
      uVar10 = (uint)(uVar9 >> 4) |
               CONCAT22(uVar9,CONCAT11((&DAT_20041b40)[uVar6],(char)uVar12)) << 0xc;
      uVar6 = uVar5 >> 0x10 | uVar5 << 0x10;
      uVar8 = uVar8 >> 4;
      *puVar15 = uVar6;
      uVar12 = uVar12 >> 4;
      puVar15 = puVar15 + 1;
      piVar1 = unaff_EBX + 1;
      *(char *)piVar1 = (char)*piVar1 + -1;
    } while ((char)*piVar1 != '\0');
    unaff_EBX[3] = uVar10 << 4;
    uVar13 = uVar13 - 0x20;
  } while( true );
}



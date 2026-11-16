
/* ==== FUN_20016a8c @ 20016a8c ==== 
 * signature: undefined __fastcall FUN_20016a8c(uint param_1, int * param_2)
 * body: 20016a8c-20016c1d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_20016a8c(uint param_1,int *param_2)

{
  int *piVar1;
  uint *puVar2;
  short sVar3;
  short sVar6;
  uint uVar4;
  uint uVar5;
  uint uVar7;
  ushort uVar8;
  uint3 uVar10;
  uint uVar9;
  int *unaff_EBX;
  uint uVar11;
  uint uVar12;
  short sVar13;
  int unaff_ESI;
  int *unaff_EDI;
  uint *puVar14;
  bool bVar15;
  
  unaff_EBX[4] = unaff_ESI;
  uVar12 = 0x20 - unaff_EBX[1];
  do {
    while( true ) {
      while (uVar12 < 0x20) {
        *unaff_EDI = *unaff_EDI +
                     ((int)*(short *)(uVar12 + 0x14 + (int)unaff_EBX) * *param_2 +
                      (int)*(short *)(uVar12 + 0x16 + (int)unaff_EBX) * param_2[0x100] >> 7);
        unaff_EDI = unaff_EDI + 1;
        bVar15 = CARRY4(param_1,_DAT_20041014);
        param_1 = param_1 + _DAT_20041014;
        uVar12 = uVar12 + *(int *)(&DAT_2004101c + (uint)bVar15 * -4);
        if (DAT_20041010 <= unaff_EDI) {
          unaff_EBX[1] = -(uVar12 - 0x20);
          return;
        }
      }
      if (unaff_EBX[2] != 0) break;
      puVar2 = (uint *)unaff_EBX[4];
      if (DAT_20041008 <= puVar2) {
        unaff_EBX[1] = 0;
        return;
      }
      uVar7 = CONCAT22((short)(*puVar2 >> 0x10),(short)(puVar2[1] >> 0x10));
      uVar12 = uVar12 - 4;
      unaff_EBX[0xc] = CONCAT22((short)puVar2[1],(short)*puVar2);
      unaff_EBX[3] = uVar7 >> 8 | uVar7 << 0x18;
      unaff_EBX[4] = unaff_EBX[4] + 8;
      unaff_EBX[2] = *unaff_EBX + -8;
    }
    puVar2 = (uint *)unaff_EBX[4];
    if (DAT_20041008 <= puVar2) {
      unaff_EBX[1] = 0;
      return;
    }
    puVar14 = (uint *)(unaff_EBX + 5);
    uVar7 = *puVar2;
    uVar10 = (uint3)((uint)unaff_EBX[3] >> 8);
    unaff_EBX[4] = (int)(puVar2 + 2);
    uVar11 = puVar2[1];
    unaff_EBX[2] = unaff_EBX[2] + -8;
    *(undefined1 *)(unaff_EBX + 1) = 8;
    uVar5 = unaff_EBX[0xc];
    uVar9 = (CONCAT31(uVar10,(char)uVar7 << 4) & 0xffff) >> 4 |
            CONCAT31(uVar10 >> 0x10,(char)uVar11 << 4) << 0xc;
    do {
      uVar8 = CONCAT11((&DAT_20041b40)[uVar9 & 0xfff],(char)uVar7);
      sVar13 = *(short *)(&DAT_20041020 + (uVar9 & 0xfff) * 2);
      sVar6 = (short)(uVar5 >> 0x10);
      sVar3 = (short)uVar5;
      if ((uVar7 & 8) == 0) {
        if ((short)(sVar13 + sVar3) < sVar3) {
          sVar13 = 0x7fff;
        }
        else {
LAB_20016b5c:
          sVar13 = sVar13 + sVar3;
        }
      }
      else {
        if ((short)(sVar13 + sVar3) <= sVar3) goto LAB_20016b5c;
        sVar13 = -0x8000;
      }
      uVar5 = uVar9 >> 0x10 & 0xfff;
      sVar3 = *(short *)(&DAT_20041020 + uVar5 * 2);
      if ((uVar11 & 8) == 0) {
        if ((short)(sVar3 + sVar6) < sVar6) {
          uVar4 = CONCAT22(sVar13,0x7fff);
        }
        else {
LAB_20016b97:
          uVar4 = CONCAT22(sVar13,sVar3 + sVar6);
        }
      }
      else {
        if ((short)(sVar3 + sVar6) <= sVar6) goto LAB_20016b97;
        uVar4 = CONCAT22(sVar13,0x8000);
      }
      uVar9 = (uint)(uVar8 >> 4) |
              CONCAT22(uVar8,CONCAT11((&DAT_20041b40)[uVar5],(char)uVar11)) << 0xc;
      uVar5 = uVar4 >> 0x10 | uVar4 << 0x10;
      uVar7 = uVar7 >> 4;
      *puVar14 = uVar5;
      uVar11 = uVar11 >> 4;
      puVar14 = puVar14 + 1;
      piVar1 = unaff_EBX + 1;
      *(char *)piVar1 = (char)*piVar1 + -1;
    } while ((char)*piVar1 != '\0');
    unaff_EBX[3] = uVar9 << 4;
    uVar12 = uVar12 - 0x20;
  } while( true );
}



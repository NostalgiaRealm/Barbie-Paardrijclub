
/* ==== FUN_20016ec1 @ 20016ec1 ==== 
 * signature: undefined __cdecl FUN_20016ec1(int * param_1, int * param_2, int param_3, int param_4, int * param_5)
 * body: 20016ec1-20017057
 */

void __cdecl FUN_20016ec1(int *param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  short sVar2;
  uint uVar3;
  short sVar5;
  uint uVar4;
  uint uVar6;
  ushort uVar7;
  int iVar8;
  uint3 uVar10;
  uint uVar9;
  uint uVar11;
  uint *puVar12;
  short sVar13;
  uint *puVar14;
  
  puVar14 = (uint *)*param_1;
  puVar12 = (uint *)*param_2;
  param_5[6] = (int)puVar14 + param_3;
  param_5[7] = (int)puVar12 + param_4;
  if ((char)param_5[1] != '\0') {
    uVar6 = param_5[8];
    param_5[4] = (int)puVar12;
    uVar11 = param_5[9];
    uVar3 = param_5[5];
    uVar9 = param_5[3];
    goto LAB_20016f47;
  }
  if (param_5[2] != 0) {
    iVar8 = param_5[3] << 4;
    uVar3 = param_5[5];
    goto LAB_20016f24;
  }
  do {
    uVar6 = *puVar12;
    uVar11 = puVar12[1];
    param_5[2] = *param_5 + -8;
    uVar3 = uVar6 & 0xffff | uVar11 << 0x10;
    puVar12 = puVar12 + 2;
    iVar8 = CONCAT22((short)(uVar11 >> 0x10),(short)(uVar6 >> 0x10)) << 8;
    *puVar14 = uVar3;
    puVar14 = puVar14 + 1;
    do {
      if ((uint *)param_5[7] <= puVar12) goto LAB_20016ffc;
LAB_20016f24:
      uVar6 = *puVar12;
      uVar10 = (uint3)((uint)iVar8 >> 8);
      param_5[4] = (int)(puVar12 + 2);
      uVar11 = puVar12[1];
      param_5[2] = param_5[2] + -8;
      *(undefined1 *)(param_5 + 1) = 8;
      uVar9 = (CONCAT31(uVar10,(char)uVar6 << 4) & 0xffff) >> 4 |
              CONCAT31(uVar10 >> 0x10,(char)uVar11 << 4) << 0xc;
LAB_20016f47:
      do {
        if ((uint *)param_5[6] <= puVar14) {
          param_5[8] = uVar6;
          param_5[9] = uVar11;
          puVar12 = (uint *)param_5[4];
          goto LAB_2001700e;
        }
        uVar7 = CONCAT11((&DAT_20041b40)[uVar9 & 0xfff],(char)uVar6);
        sVar13 = *(short *)(&DAT_20041020 + (uVar9 & 0xfff) * 2);
        sVar5 = (short)(uVar3 >> 0x10);
        sVar2 = (short)uVar3;
        if ((uVar6 & 8) == 0) {
          if ((short)(sVar13 + sVar2) < sVar2) {
            sVar13 = 0x7fff;
          }
          else {
LAB_20016f86:
            sVar13 = sVar13 + sVar2;
          }
        }
        else {
          if ((short)(sVar13 + sVar2) <= sVar2) goto LAB_20016f86;
          sVar13 = -0x8000;
        }
        uVar3 = uVar9 >> 0x10 & 0xfff;
        sVar2 = *(short *)(&DAT_20041020 + uVar3 * 2);
        if ((uVar11 & 8) == 0) {
          if ((short)(sVar2 + sVar5) < sVar5) {
            uVar4 = CONCAT22(sVar13,0x7fff);
          }
          else {
LAB_20016fc1:
            uVar4 = CONCAT22(sVar13,sVar2 + sVar5);
          }
        }
        else {
          if ((short)(sVar2 + sVar5) <= sVar5) goto LAB_20016fc1;
          uVar4 = CONCAT22(sVar13,0x8000);
        }
        uVar9 = (uint)(uVar7 >> 4) |
                CONCAT22(uVar7,CONCAT11((&DAT_20041b40)[uVar3],(char)uVar11)) << 0xc;
        uVar3 = uVar4 >> 0x10 | uVar4 << 0x10;
        uVar6 = uVar6 >> 4;
        *puVar14 = uVar3;
        uVar11 = uVar11 >> 4;
        puVar14 = puVar14 + 1;
        piVar1 = param_5 + 1;
        *(char *)piVar1 = (char)*piVar1 + -1;
      } while ((char)*piVar1 != '\0');
      puVar12 = (uint *)param_5[4];
      if ((uint *)param_5[6] <= puVar14) {
LAB_2001700e:
        param_5[5] = uVar3;
        param_5[3] = uVar9;
        goto LAB_20017014;
      }
      iVar8 = uVar9 << 4;
    } while (param_5[2] != 0);
  } while (puVar12 < (uint *)param_5[7]);
LAB_20016ffc:
  *(undefined1 *)(param_5 + 1) = 0;
  param_5[3] = iVar8;
LAB_20017014:
  *param_1 = (int)puVar14;
  *param_2 = (int)puVar12;
  return;
}



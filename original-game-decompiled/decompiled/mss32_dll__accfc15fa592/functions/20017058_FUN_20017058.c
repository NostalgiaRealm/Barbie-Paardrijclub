
/* ==== FUN_20017058 @ 20017058 ==== 
 * signature: undefined __cdecl FUN_20017058(int * param_1, int * param_2, int param_3, int param_4, int * param_5)
 * body: 20017058-20017167
 */

void __cdecl FUN_20017058(int *param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  undefined2 uVar6;
  uint uVar5;
  uint uVar7;
  char cVar9;
  uint uVar8;
  uint *puVar10;
  char *pcVar11;
  
  pcVar11 = (char *)*param_1;
  puVar10 = (uint *)*param_2;
  param_5[6] = (int)(pcVar11 + param_3);
  param_5[7] = (int)puVar10 + param_4;
  if ((char)param_5[1] != '\0') {
    uVar7 = param_5[8];
    uVar5 = param_5[5];
    uVar8 = param_5[3];
    goto LAB_200170c7;
  }
  if (param_5[2] != 0) {
    uVar8 = param_5[3];
    uVar5 = param_5[5];
    goto LAB_200170b5;
  }
  do {
    uVar5 = *puVar10;
    iVar3 = *param_5;
    cVar9 = (char)(uVar5 >> 8) + -0x80;
    puVar10 = puVar10 + 1;
    *pcVar11 = cVar9;
    pcVar11 = pcVar11 + 1;
    param_5[2] = iVar3 + -4;
    uVar8 = CONCAT21((short)(uVar5 >> 0x10),cVar9) & 0xffff;
    do {
      if ((uint *)param_5[7] <= puVar10) goto LAB_20017124;
LAB_200170b5:
      uVar7 = *puVar10;
      puVar10 = puVar10 + 1;
      *(undefined1 *)(param_5 + 1) = 8;
      uVar8 = CONCAT31((int3)(uVar8 >> 8),(char)uVar7 << 4);
      param_5[2] = param_5[2] + -4;
LAB_200170c7:
      do {
        if ((char *)param_5[6] <= pcVar11) {
          param_5[8] = uVar7;
          goto LAB_20017130;
        }
        sVar2 = *(short *)(&DAT_20041020 + (uVar8 >> 4) * 2);
        uVar6 = (undefined2)(uVar5 >> 0x10);
        sVar4 = (short)uVar5;
        if ((uVar7 & 8) == 0) {
          if ((short)(sVar2 + sVar4) < sVar4) {
            uVar5 = CONCAT22(uVar6,0x7fff);
          }
          else {
LAB_200170fc:
            uVar5 = CONCAT22(uVar6,sVar2 + sVar4);
          }
        }
        else {
          if ((short)(sVar2 + sVar4) <= sVar4) goto LAB_200170fc;
          uVar5 = CONCAT22(uVar6,0x8000);
        }
        uVar8 = CONCAT31(CONCAT21((ushort)(uVar8 >> 0x14),(&DAT_20041b40)[uVar8 >> 4]),(char)uVar7);
        uVar7 = uVar7 >> 4;
        *pcVar11 = (char)(uVar5 >> 8) + -0x80;
        pcVar11 = pcVar11 + 1;
        piVar1 = param_5 + 1;
        *(char *)piVar1 = (char)*piVar1 + -1;
      } while ((char)*piVar1 != '\0');
      if ((char *)param_5[6] <= pcVar11) {
LAB_20017130:
        param_5[5] = uVar5;
        param_5[3] = uVar8;
        goto LAB_20017136;
      }
    } while (param_5[2] != 0);
  } while (puVar10 < (uint *)param_5[7]);
LAB_20017124:
  *(undefined1 *)(param_5 + 1) = 0;
  param_5[3] = uVar8;
LAB_20017136:
  *param_1 = (int)pcVar11;
  *param_2 = (int)puVar10;
  return;
}



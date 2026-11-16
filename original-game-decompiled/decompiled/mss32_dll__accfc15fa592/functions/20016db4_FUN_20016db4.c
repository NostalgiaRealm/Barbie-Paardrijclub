
/* ==== FUN_20016db4 @ 20016db4 ==== 
 * signature: undefined __cdecl FUN_20016db4(int * param_1, int * param_2, int param_3, int param_4, int * param_5)
 * body: 20016db4-20016ec0
 */

void __cdecl FUN_20016db4(int *param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  undefined2 uVar6;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  undefined2 *puVar10;
  
  puVar10 = (undefined2 *)*param_1;
  puVar9 = (uint *)*param_2;
  param_5[6] = (int)puVar10 + param_3;
  param_5[7] = (int)puVar9 + param_4;
  if ((char)param_5[1] != '\0') {
    uVar7 = param_5[8];
    uVar5 = param_5[5];
    uVar8 = param_5[3];
    goto LAB_20016e23;
  }
  if (param_5[2] != 0) {
    uVar8 = param_5[3];
    uVar5 = param_5[5];
    goto LAB_20016e11;
  }
  do {
    uVar5 = *puVar9;
    iVar3 = *param_5;
    *puVar10 = (short)uVar5;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
    param_5[2] = iVar3 + -4;
    uVar8 = uVar5 >> 8 & 0xffff;
    do {
      if ((uint *)param_5[7] <= puVar9) goto LAB_20016e7d;
LAB_20016e11:
      uVar7 = *puVar9;
      puVar9 = puVar9 + 1;
      *(undefined1 *)(param_5 + 1) = 8;
      uVar8 = CONCAT31((int3)(uVar8 >> 8),(char)uVar7 << 4);
      param_5[2] = param_5[2] + -4;
LAB_20016e23:
      do {
        if ((undefined2 *)param_5[6] <= puVar10) {
          param_5[8] = uVar7;
          goto LAB_20016e89;
        }
        sVar2 = *(short *)(&DAT_20041020 + (uVar8 >> 4) * 2);
        uVar6 = (undefined2)(uVar5 >> 0x10);
        sVar4 = (short)uVar5;
        if ((uVar7 & 8) == 0) {
          if ((short)(sVar2 + sVar4) < sVar4) {
            uVar5 = CONCAT22(uVar6,0x7fff);
          }
          else {
LAB_20016e58:
            uVar5 = CONCAT22(uVar6,sVar2 + sVar4);
          }
        }
        else {
          if ((short)(sVar2 + sVar4) <= sVar4) goto LAB_20016e58;
          uVar5 = CONCAT22(uVar6,0x8000);
        }
        uVar8 = CONCAT31(CONCAT21((ushort)(uVar8 >> 0x14),(&DAT_20041b40)[uVar8 >> 4]),(char)uVar7);
        uVar7 = uVar7 >> 4;
        *puVar10 = (short)uVar5;
        puVar10 = puVar10 + 1;
        piVar1 = param_5 + 1;
        *(char *)piVar1 = (char)*piVar1 + -1;
      } while ((char)*piVar1 != '\0');
      if ((undefined2 *)param_5[6] <= puVar10) {
LAB_20016e89:
        param_5[5] = uVar5;
        param_5[3] = uVar8;
        goto LAB_20016e8f;
      }
    } while (param_5[2] != 0);
  } while (puVar9 < (uint *)param_5[7]);
LAB_20016e7d:
  *(undefined1 *)(param_5 + 1) = 0;
  param_5[3] = uVar8;
LAB_20016e8f:
  *param_1 = (int)puVar10;
  *param_2 = (int)puVar9;
  return;
}



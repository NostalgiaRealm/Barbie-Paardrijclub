
/* ==== FUN_20016227 @ 20016227 ==== 
 * signature: undefined __fastcall FUN_20016227(uint param_1, int * param_2)
 * body: 20016227-20016349
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_20016227(uint param_1,int *param_2)

{
  int *piVar1;
  short sVar2;
  uint *puVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  int *unaff_EBX;
  uint uVar7;
  int unaff_ESI;
  int *unaff_EDI;
  int *piVar8;
  bool bVar9;
  
  unaff_EBX[4] = unaff_ESI;
  uVar7 = 0x10 - unaff_EBX[1];
  do {
    while( true ) {
      while (uVar7 < 0x10) {
        *unaff_EDI = *unaff_EDI + ((int)*(short *)(uVar7 + 0x14 + (int)unaff_EBX) * *param_2 >> 7);
        unaff_EDI = unaff_EDI + 1;
        bVar9 = CARRY4(param_1,_DAT_20041014);
        param_1 = param_1 + _DAT_20041014;
        uVar7 = uVar7 + *(int *)(&DAT_2004101c + (uint)bVar9 * -4);
        if (DAT_20041010 <= unaff_EDI) {
          unaff_EBX[1] = -(uVar7 - 0x10);
          return;
        }
      }
      if (unaff_EBX[2] != 0) break;
      if (DAT_20041008 <= (uint *)unaff_EBX[4]) {
        unaff_EBX[1] = 0;
        return;
      }
      uVar5 = *(uint *)unaff_EBX[4];
      *(short *)((int)unaff_EBX + 0x22) = (short)uVar5;
      uVar7 = uVar7 - 2;
      unaff_EBX[4] = unaff_EBX[4] + 4;
      unaff_EBX[3] = uVar5 >> 8 & 0xffff;
      unaff_EBX[2] = *unaff_EBX + -4;
    }
    puVar3 = (uint *)unaff_EBX[4];
    if (DAT_20041008 <= puVar3) {
      unaff_EBX[1] = 0;
      return;
    }
    piVar8 = unaff_EBX + 5;
    sVar4 = *(short *)((int)unaff_EBX + 0x22);
    uVar5 = *puVar3;
    *(undefined1 *)(unaff_EBX + 1) = 8;
    unaff_EBX[4] = (int)(puVar3 + 1);
    uVar6 = CONCAT31((int3)((uint)unaff_EBX[3] >> 8),(char)uVar5 << 4);
    unaff_EBX[2] = unaff_EBX[2] + -4;
    do {
      sVar2 = *(short *)(&DAT_20041020 + (uVar6 >> 4) * 2);
      if ((uVar5 & 8) == 0) {
        if ((short)(sVar2 + sVar4) < sVar4) {
          sVar4 = 0x7fff;
        }
        else {
LAB_200162da:
          sVar4 = sVar2 + sVar4;
        }
      }
      else {
        if ((short)(sVar2 + sVar4) <= sVar4) goto LAB_200162da;
        sVar4 = -0x8000;
      }
      uVar6 = CONCAT31(CONCAT21((ushort)(uVar6 >> 0x14),(&DAT_20041b40)[uVar6 >> 4]),(char)uVar5);
      uVar5 = uVar5 >> 4;
      *(short *)piVar8 = sVar4;
      piVar8 = (int *)((int)piVar8 + 2);
      piVar1 = unaff_EBX + 1;
      *(char *)piVar1 = (char)*piVar1 + -1;
    } while ((char)*piVar1 != '\0');
    unaff_EBX[3] = uVar6;
    uVar7 = uVar7 - 0x10;
  } while( true );
}



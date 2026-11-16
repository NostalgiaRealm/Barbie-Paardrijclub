
/* ==== FUN_20015fea @ 20015fea ==== 
 * signature: undefined __fastcall FUN_20015fea(undefined4 param_1, int * param_2)
 * body: 20015fea-20016100
 */

void __fastcall FUN_20015fea(undefined4 param_1,int *param_2)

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
  
  unaff_EBX[4] = unaff_ESI;
  uVar5 = 0x10 - unaff_EBX[1];
  do {
    while( true ) {
      while (uVar7 = uVar5, uVar7 < 0x10) {
        *unaff_EDI = *unaff_EDI + ((int)*(short *)(uVar7 + 0x14 + (int)unaff_EBX) * *param_2 >> 7);
        unaff_EDI = unaff_EDI + 1;
        uVar5 = uVar7 + 2;
        if (DAT_20041010 <= unaff_EDI) {
          unaff_EBX[1] = -(uVar7 - 0xe);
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
      unaff_EBX[4] = unaff_EBX[4] + 4;
      unaff_EBX[3] = uVar5 >> 8 & 0xffff;
      unaff_EBX[2] = *unaff_EBX + -4;
      uVar5 = uVar7 - 2;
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
LAB_20016091:
          sVar4 = sVar2 + sVar4;
        }
      }
      else {
        if ((short)(sVar2 + sVar4) <= sVar4) goto LAB_20016091;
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
    uVar5 = uVar7 - 0x10;
  } while( true );
}



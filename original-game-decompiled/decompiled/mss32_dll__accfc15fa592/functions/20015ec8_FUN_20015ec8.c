
/* ==== FUN_20015ec8 @ 20015ec8 ==== 
 * signature: undefined __fastcall FUN_20015ec8(uint param_1)
 * body: 20015ec8-20015fe9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_20015ec8(uint param_1)

{
  int *piVar1;
  short sVar2;
  uint *puVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *unaff_EBX;
  uint uVar8;
  int unaff_ESI;
  int *unaff_EDI;
  int *piVar9;
  bool bVar10;
  
  unaff_EBX[4] = unaff_ESI;
  uVar8 = 0x10 - unaff_EBX[1];
  do {
    while( true ) {
      while (uVar8 < 0x10) {
        iVar5 = (int)*(short *)(uVar8 + 0x14 + (int)unaff_EBX);
        *unaff_EDI = *unaff_EDI + iVar5;
        unaff_EDI[1] = unaff_EDI[1] + iVar5;
        unaff_EDI = unaff_EDI + 2;
        bVar10 = CARRY4(param_1,_DAT_20041014);
        param_1 = param_1 + _DAT_20041014;
        uVar8 = uVar8 + *(int *)(&DAT_2004101c + (uint)bVar10 * -4);
        if (DAT_20041010 <= unaff_EDI) {
          unaff_EBX[1] = -(uVar8 - 0x10);
          return;
        }
      }
      if (unaff_EBX[2] != 0) break;
      if (DAT_20041008 <= (uint *)unaff_EBX[4]) {
        unaff_EBX[1] = 0;
        return;
      }
      uVar6 = *(uint *)unaff_EBX[4];
      *(short *)((int)unaff_EBX + 0x22) = (short)uVar6;
      uVar8 = uVar8 - 2;
      unaff_EBX[4] = unaff_EBX[4] + 4;
      unaff_EBX[3] = uVar6 >> 8 & 0xffff;
      unaff_EBX[2] = *unaff_EBX + -4;
    }
    puVar3 = (uint *)unaff_EBX[4];
    if (DAT_20041008 <= puVar3) {
      unaff_EBX[1] = 0;
      return;
    }
    piVar9 = unaff_EBX + 5;
    sVar4 = *(short *)((int)unaff_EBX + 0x22);
    uVar6 = *puVar3;
    *(undefined1 *)(unaff_EBX + 1) = 8;
    unaff_EBX[4] = (int)(puVar3 + 1);
    uVar7 = CONCAT31((int3)((uint)unaff_EBX[3] >> 8),(char)uVar6 << 4);
    unaff_EBX[2] = unaff_EBX[2] + -4;
    do {
      sVar2 = *(short *)(&DAT_20041020 + (uVar7 >> 4) * 2);
      if ((uVar6 & 8) == 0) {
        if ((short)(sVar2 + sVar4) < sVar4) {
          sVar4 = 0x7fff;
        }
        else {
LAB_20015f7a:
          sVar4 = sVar2 + sVar4;
        }
      }
      else {
        if ((short)(sVar2 + sVar4) <= sVar4) goto LAB_20015f7a;
        sVar4 = -0x8000;
      }
      uVar7 = CONCAT31(CONCAT21((ushort)(uVar7 >> 0x14),(&DAT_20041b40)[uVar7 >> 4]),(char)uVar6);
      uVar6 = uVar6 >> 4;
      *(short *)piVar9 = sVar4;
      piVar9 = (int *)((int)piVar9 + 2);
      piVar1 = unaff_EBX + 1;
      *(char *)piVar1 = (char)*piVar1 + -1;
    } while ((char)*piVar1 != '\0');
    unaff_EBX[3] = uVar7;
    uVar8 = uVar8 - 0x10;
  } while( true );
}



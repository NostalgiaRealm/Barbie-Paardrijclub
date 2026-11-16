
/* ==== FUN_2001634a @ 2001634a ==== 
 * signature: undefined __fastcall FUN_2001634a(uint param_1, int * param_2)
 * body: 2001634a-2001647b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_2001634a(uint param_1,int *param_2)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  uint *puVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *unaff_EBX;
  uint uVar9;
  int unaff_ESI;
  int *unaff_EDI;
  int *piVar10;
  bool bVar11;
  
  unaff_EBX[4] = unaff_ESI;
  uVar9 = 0x10 - unaff_EBX[1];
  do {
    while( true ) {
      while (uVar9 < 0x10) {
        iVar6 = (int)*(short *)(uVar9 + 0x14 + (int)unaff_EBX);
        iVar3 = param_2[0x100];
        *unaff_EDI = *unaff_EDI + (iVar6 * *param_2 >> 7);
        unaff_EDI[1] = unaff_EDI[1] + (iVar6 * iVar3 >> 7);
        unaff_EDI = unaff_EDI + 2;
        bVar11 = CARRY4(param_1,_DAT_20041014);
        param_1 = param_1 + _DAT_20041014;
        uVar9 = uVar9 + *(int *)(&DAT_2004101c + (uint)bVar11 * -4);
        if (DAT_20041010 <= unaff_EDI) {
          unaff_EBX[1] = -(uVar9 - 0x10);
          return;
        }
      }
      if (unaff_EBX[2] != 0) break;
      if (DAT_20041008 <= (uint *)unaff_EBX[4]) {
        unaff_EBX[1] = 0;
        return;
      }
      uVar7 = *(uint *)unaff_EBX[4];
      *(short *)((int)unaff_EBX + 0x22) = (short)uVar7;
      uVar9 = uVar9 - 2;
      unaff_EBX[4] = unaff_EBX[4] + 4;
      unaff_EBX[3] = uVar7 >> 8 & 0xffff;
      unaff_EBX[2] = *unaff_EBX + -4;
    }
    puVar4 = (uint *)unaff_EBX[4];
    if (DAT_20041008 <= puVar4) {
      unaff_EBX[1] = 0;
      return;
    }
    piVar10 = unaff_EBX + 5;
    sVar5 = *(short *)((int)unaff_EBX + 0x22);
    uVar7 = *puVar4;
    *(undefined1 *)(unaff_EBX + 1) = 8;
    unaff_EBX[4] = (int)(puVar4 + 1);
    uVar8 = CONCAT31((int3)((uint)unaff_EBX[3] >> 8),(char)uVar7 << 4);
    unaff_EBX[2] = unaff_EBX[2] + -4;
    do {
      sVar2 = *(short *)(&DAT_20041020 + (uVar8 >> 4) * 2);
      if ((uVar7 & 8) == 0) {
        if ((short)(sVar2 + sVar5) < sVar5) {
          sVar5 = 0x7fff;
        }
        else {
LAB_2001640c:
          sVar5 = sVar2 + sVar5;
        }
      }
      else {
        if ((short)(sVar2 + sVar5) <= sVar5) goto LAB_2001640c;
        sVar5 = -0x8000;
      }
      uVar8 = CONCAT31(CONCAT21((ushort)(uVar8 >> 0x14),(&DAT_20041b40)[uVar8 >> 4]),(char)uVar7);
      uVar7 = uVar7 >> 4;
      *(short *)piVar10 = sVar5;
      piVar10 = (int *)((int)piVar10 + 2);
      piVar1 = unaff_EBX + 1;
      *(char *)piVar1 = (char)*piVar1 + -1;
    } while ((char)*piVar1 != '\0');
    unaff_EBX[3] = uVar8;
    uVar9 = uVar9 - 0x10;
  } while( true );
}




/* ==== FUN_004060b0 @ 004060b0 ==== 
 * signature: undefined __cdecl FUN_004060b0(int * param_1)
 * body: 004060b0-0040612c
 */

void __cdecl FUN_004060b0(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  
  iVar10 = (int)*(short *)((int)param_1 + 0xe);
  iVar2 = param_1[1];
  iVar3 = *param_1;
  DAT_0040f4d8 = 0;
  DAT_0040f4dc = 0x23d;
  sVar9 = -1;
  uVar4 = DAT_0040f4d8;
  if (0 < iVar10) {
    iVar7 = 0;
    sVar6 = 0;
    sVar9 = -1;
    do {
      if (*(short *)(iVar3 + iVar7 * 4) == 0) {
        *(undefined2 *)(iVar3 + 2 + iVar7 * 4) = 0;
      }
      else {
        DAT_0040f4d8 = DAT_0040f4d8 + 1;
        *(short *)(DAT_0040f588 + DAT_0040f4d8 * 2) = sVar6;
        *(undefined1 *)(iVar7 + DAT_0040f58c) = 0;
        sVar9 = sVar6;
      }
      sVar6 = sVar6 + 1;
      iVar7 = (int)sVar6;
      uVar4 = DAT_0040f4d8;
    } while (iVar7 < iVar10);
  }
  while ((int)uVar4 < 2) {
    if (sVar9 < 2) {
      sVar6 = sVar9 + 1;
      sVar9 = sVar6;
    }
    else {
      sVar6 = 0;
    }
    DAT_0040f4d8 = uVar4 + 1;
    *(short *)(DAT_0040f588 + 2 + uVar4 * 2) = sVar6;
    iVar7 = (int)sVar6;
    *(undefined2 *)(iVar3 + iVar7 * 4) = 1;
    *(undefined1 *)(iVar7 + DAT_0040f58c) = 0;
    DAT_0040f534 = DAT_0040f534 + -1;
    uVar4 = DAT_0040f4d8;
    if (iVar2 != 0) {
      DAT_0040f538 = DAT_0040f538 - (uint)*(ushort *)(iVar2 + 2 + iVar7 * 4);
    }
  }
  DAT_0040f4d8 = uVar4;
  *(short *)((int)param_1 + 0x12) = sVar9;
  for (sVar6 = (short)((int)(DAT_0040f4d8 + (0x7fffffff < DAT_0040f4d8)) >> 1); 0 < sVar6;
      sVar6 = sVar6 + -1) {
    FUN_00405fb0(iVar3,(int)sVar6);
  }
  do {
    sVar6 = *(short *)(DAT_0040f588 + 2);
    iVar8 = (int)sVar6;
    iVar2 = DAT_0040f4d8 * 2;
    DAT_0040f4d8 = DAT_0040f4d8 - 1;
    *(undefined2 *)(DAT_0040f588 + 2) = *(undefined2 *)(DAT_0040f588 + iVar2);
    FUN_00405fb0(iVar3,1);
    sVar1 = *(short *)(DAT_0040f588 + 2);
    iVar7 = (int)sVar1;
    iVar2 = DAT_0040f4dc * 2;
    DAT_0040f4dc = DAT_0040f4dc + -1;
    *(short *)(DAT_0040f588 + -2 + iVar2) = sVar6;
    iVar2 = DAT_0040f4dc * 2;
    DAT_0040f4dc = DAT_0040f4dc + -1;
    *(short *)(DAT_0040f588 + -2 + iVar2) = sVar1;
    sVar6 = (short)iVar10;
    *(short *)(iVar3 + sVar6 * 4) = *(short *)(iVar3 + iVar8 * 4) + *(short *)(iVar3 + iVar7 * 4);
    bVar5 = *(byte *)(iVar7 + DAT_0040f58c);
    if (*(byte *)(iVar7 + DAT_0040f58c) <= *(byte *)(iVar8 + DAT_0040f58c)) {
      bVar5 = *(byte *)(iVar8 + DAT_0040f58c);
    }
    *(byte *)(sVar6 + DAT_0040f58c) = bVar5 + 1;
    *(short *)(iVar3 + 2 + iVar7 * 4) = sVar6;
    *(short *)(iVar3 + 2 + iVar8 * 4) = sVar6;
    *(short *)(DAT_0040f588 + 2) = sVar6;
    iVar10 = iVar10 + 1;
    FUN_00405fb0(iVar3,1);
  } while (1 < (int)DAT_0040f4d8);
  iVar2 = DAT_0040f4dc * 2;
  DAT_0040f4dc = DAT_0040f4dc + -1;
  *(undefined2 *)(DAT_0040f588 + -2 + iVar2) = *(undefined2 *)(DAT_0040f588 + 2);
  FUN_00405c70(param_1);
  FUN_00405bd0(iVar3,sVar9);
  return;
}



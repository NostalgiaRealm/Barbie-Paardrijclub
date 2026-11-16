
/* ==== FUN_00405bd0 @ 00405bd0 ==== 
 * signature: undefined __cdecl FUN_00405bd0(int param_1, short param_2)
 * body: 00405bd0-00405c6d
 */

void __cdecl FUN_00405bd0(int param_1,short param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  ushort auStack_34 [16];
  short asStack_14 [2];
  
  sVar5 = 0;
  iVar3 = -0xf;
  do {
    sVar5 = (sVar5 + *(short *)(DAT_0040f5a0 + 0x1e + iVar3 * 2)) * 2;
    asStack_14[iVar3] = sVar5;
    sVar5 = (sVar5 + *(short *)(DAT_0040f5a0 + 0x20 + iVar3 * 2)) * 2;
    asStack_14[iVar3 + 1] = sVar5;
    sVar5 = (sVar5 + *(short *)(DAT_0040f5a0 + 0x22 + iVar3 * 2)) * 2;
    *(short *)(&stack0xfffffff0 + iVar3 * 2) = sVar5;
    iVar3 = iVar3 + 3;
  } while (iVar3 != 0);
  sVar5 = 0;
  if (-1 < param_2) {
    iVar3 = 0;
    do {
      sVar1 = *(short *)(param_1 + 2 + iVar3 * 4);
      iVar4 = (int)sVar1;
      if (iVar4 != 0) {
        uVar2 = auStack_34[iVar4];
        auStack_34[iVar4] = uVar2 + 1;
        iVar4 = FUN_00405b80(uVar2,sVar1);
        *(short *)(param_1 + iVar3 * 4) = (short)iVar4;
      }
      sVar5 = sVar5 + 1;
      iVar3 = (int)sVar5;
    } while (iVar3 <= param_2);
  }
  return;
}



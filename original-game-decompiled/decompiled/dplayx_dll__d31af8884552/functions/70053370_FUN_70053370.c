
/* ==== FUN_70053370 @ 70053370 ==== 
 * signature: undefined4 __cdecl FUN_70053370(int param_1, int param_2, undefined4 * param_3, SIZE_T * param_4)
 * body: 70053370-70053491
 */

undefined4 __cdecl FUN_70053370(int param_1,int param_2,undefined4 *param_3,SIZE_T *param_4)

{
  SIZE_T SVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  BOOL BVar5;
  uint uVar6;
  short *psVar7;
  undefined4 *puVar8;
  
  if (*(int *)(param_1 + 8) == *(int *)(param_2 + 8)) {
    return 0x80004005;
  }
  psVar7 = (short *)(*(int *)(param_2 + 0x14) + param_2);
  uVar2 = FUN_700448b0(psVar7);
  SVar1 = uVar2 * 2 + 0x24;
  *param_4 = SVar1;
  puVar3 = (undefined4 *)FUN_70057b90(SVar1);
  if (puVar3 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  *puVar3 = 0x109;
  puVar3[2] = *(undefined4 *)(param_2 + 8);
  puVar3[5] = puVar3 + 6;
  puVar3[6] = 0xc;
  *(undefined4 *)(puVar3[5] + 4) = *(undefined4 *)(param_2 + 0x10);
  if (*(uint *)(param_2 + 0xc) != 0) {
    piVar4 = (int *)FUN_70051860(*(int *)(param_1 + 0x3c),*(uint *)(param_2 + 0xc));
    if ((piVar4 != (int *)0x0) && (piVar4 != (int *)0xffffffff)) {
      BVar5 = IsBadWritePtr(piVar4,100);
      if ((BVar5 == 0) && (*piVar4 == 100)) {
        puVar3[3] = *(undefined4 *)(param_2 + 0xc);
        goto LAB_70053465;
      }
    }
    piVar4 = (int *)FUN_70051830(*(int *)(param_1 + 0x3c),*(uint *)(param_2 + 0xc));
    if (piVar4 != (int *)0x0) {
      BVar5 = IsBadWritePtr(piVar4,0x60);
      if ((BVar5 == 0) && (*piVar4 == 0x60)) {
        puVar3[4] = *(undefined4 *)(param_2 + 0xc);
      }
    }
  }
LAB_70053465:
  puVar8 = puVar3 + 9;
  for (uVar6 = (uVar2 & 0x7fffffff) >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar8 = *(undefined4 *)psVar7;
    psVar7 = psVar7 + 2;
    puVar8 = puVar8 + 1;
  }
  for (uVar2 = uVar2 * 2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)puVar8 = (char)*psVar7;
    psVar7 = (short *)((int)psVar7 + 1);
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  }
  *(undefined4 **)(puVar3[5] + 8) = puVar3 + 9;
  *param_3 = puVar3;
  return 0;
}



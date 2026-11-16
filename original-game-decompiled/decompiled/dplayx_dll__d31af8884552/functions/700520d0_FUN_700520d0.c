
/* ==== FUN_700520d0 @ 700520d0 ==== 
 * signature: undefined4 __cdecl FUN_700520d0(int param_1, int param_2)
 * body: 700520d0-70052161
 */

undefined4 __cdecl FUN_700520d0(int param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  bool bVar10;
  
  psVar1 = *(short **)(*(int *)(param_1 + 0x34) + 0x34);
  if (psVar1 != (short *)0x0) {
    iVar2 = FUN_700448b0(psVar1);
    if (1 < iVar2) {
      iVar2 = *(int *)(param_2 + 0x18);
      if (iVar2 == 0) {
        return 0x88770154;
      }
      piVar5 = *(int **)(*(int *)(param_1 + 0x34) + 0x34);
      uVar3 = FUN_700448b0((short *)piVar5);
      uVar4 = (uVar3 & 0x7fffffff) >> 1;
      bVar9 = uVar4 == 0;
      piVar7 = (int *)(param_2 + iVar2);
      do {
        piVar6 = piVar5;
        piVar8 = piVar7;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        piVar8 = piVar7 + 1;
        piVar6 = piVar5 + 1;
        bVar9 = *piVar5 == *piVar7;
        piVar5 = piVar6;
        piVar7 = piVar8;
      } while (bVar9);
      bVar10 = false;
      if (bVar9) {
        uVar3 = uVar3 * 2 & 3;
        bVar10 = uVar3 == 0;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          bVar10 = (char)*piVar6 == (char)*piVar8;
          piVar6 = (int *)((int)piVar6 + 1);
          piVar8 = (int *)((int)piVar8 + 1);
        } while (bVar10);
      }
      if (!bVar10) {
        return 0x88770154;
      }
    }
  }
  iVar2 = *(int *)(param_1 + 0x34);
  if ((*(uint *)(iVar2 + 4) & 0x20) != 0) {
    return 0x8877014a;
  }
  if ((*(uint *)(iVar2 + 0x28) != 0) && (*(uint *)(iVar2 + 0x28) <= *(uint *)(iVar2 + 0x2c))) {
    return 0x8877014a;
  }
  return 0;
}



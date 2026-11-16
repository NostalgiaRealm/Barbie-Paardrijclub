
/* ==== FUN_544438e0 @ 544438e0 ==== 
 * signature: undefined __cdecl FUN_544438e0(int param_1)
 * body: 544438e0-544439ce
 */

void __cdecl FUN_544438e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (*(int *)(param_1 + 0x27d0) == 0) {
    piVar1 = (int *)(param_1 + 0x27c4);
    piVar4 = (int *)((*(uint *)(param_1 + 0x27c4) - param_1 == 0x27c4) - 1 &
                    *(uint *)(param_1 + 0x27c4));
    *(undefined4 *)(param_1 + 0x27d0) = 1;
    if (piVar4[1] - param_1 == 0x27c4) {
      *piVar1 = *piVar4;
    }
    else {
      *(int *)piVar4[1] = *piVar4;
    }
    if (*piVar4 - param_1 == 0x27c4) {
      *(int *)(param_1 + 0x27c8) = piVar4[1];
    }
    else {
      *(int *)(*piVar4 + 4) = piVar4[1];
    }
    piVar4[1] = 0;
    *piVar4 = (int)piVar1;
    piVar4[1] = *(int *)(param_1 + 0x27c8);
    if (*piVar1 - param_1 == 0x27c4) {
      *piVar1 = (int)piVar4;
    }
    else {
      **(undefined4 **)(param_1 + 0x27c8) = piVar4;
    }
    *(int **)(param_1 + 0x27c8) = piVar4;
    *(int **)(param_1 + 0x27cc) = piVar4;
    piVar1 = *(int **)(param_1 + 0x27d8);
    while (piVar1 != (int *)0x0) {
      FUN_54443250(piVar1);
      piVar1 = *(int **)(param_1 + 0x27d8);
    }
    iVar2 = *(int *)(param_1 + 0x20b8);
    while (iVar3 = iVar2, iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0xc);
      if ((*(int *)(iVar3 + 0x6c) == 0) && (iVar3 != 0)) {
        FUN_54442040(iVar3);
        (**(code **)RLDDIFree_exref)(iVar3);
      }
    }
  }
  return;
}



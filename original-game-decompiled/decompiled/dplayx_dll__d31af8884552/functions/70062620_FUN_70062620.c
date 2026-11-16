
/* ==== FUN_70062620 @ 70062620 ==== 
 * signature: undefined4 __cdecl FUN_70062620(int param_1, int param_2)
 * body: 70062620-7006268c
 */

undefined4 __cdecl FUN_70062620(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  piVar1 = *(int **)(param_1 + 0x24);
  if ((piVar1 != (int *)0x0) && (uVar2 = *(uint *)(param_1 + 0x2c), piVar3 = piVar1, uVar2 != 0)) {
    do {
      if (*piVar3 == param_2) {
        uVar4 = uVar4 + 1;
        if (uVar2 == uVar4) {
          *(uint *)(param_1 + 0x2c) = uVar2 - 1;
          return 1;
        }
        RtlMoveMemory(piVar1 + uVar4 * 2 + -2,piVar1 + uVar4 * 2,(uVar2 - uVar4) * 8);
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
        return 1;
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 2;
    } while (uVar4 < uVar2);
  }
  return 0;
}



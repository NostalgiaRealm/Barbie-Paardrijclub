
/* ==== FUN_70009ce0 @ 70009ce0 ==== 
 * signature: undefined __stdcall FUN_70009ce0(undefined4 param_1, int * param_2)
 * body: 70009ce0-70009d7d
 */

void FUN_70009ce0(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  
  iVar1 = param_2[2];
  if (iVar1 != 0) {
    if (*param_2 - iVar1 != 0) {
      piVar5 = param_2 + iVar1 * 3 + 5;
      RtlMoveMemory(piVar5,piVar5 + 3,(*param_2 - iVar1) * 0xc);
      uVar4 = param_2[2];
      for (puVar2 = (uint *)param_2[4]; puVar2 != (uint *)0x0; puVar2 = (uint *)puVar2[2]) {
        if (uVar4 <= *puVar2) {
          *puVar2 = *puVar2 - 1;
          if (uVar4 <= puVar2[1]) {
            puVar2[1] = puVar2[1] - 1;
          }
        }
      }
      uVar3 = *param_2 - 1;
      if (uVar4 < uVar3) {
        do {
          if (*piVar5 == 0) break;
          piVar5 = piVar5 + 3;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar3);
        if (uVar4 < uVar3) {
          param_2[2] = uVar4;
          *param_2 = *param_2 + -1;
          return;
        }
      }
      param_2[2] = 0;
      *param_2 = *param_2 + -1;
      return;
    }
    param_2[2] = 0;
    *param_2 = *param_2 + -1;
  }
  return;
}



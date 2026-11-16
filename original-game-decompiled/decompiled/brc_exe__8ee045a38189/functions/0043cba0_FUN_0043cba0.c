
/* ==== FUN_0043cba0 @ 0043cba0 ==== 
 * signature: undefined __fastcall FUN_0043cba0(int param_1)
 * body: 0043cba0-0043cc74
 */

void __fastcall FUN_0043cba0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x280) != 0) {
    piVar1 = *(int **)(param_1 + 0x1d0 + *(int *)(param_1 + 0x284) * 4);
    *(int *)(param_1 + 0x284) = *(int *)(param_1 + 0x284) + 1;
    (**(code **)(*piVar1 + 0x30))(1);
    piVar1 = *(int **)(param_1 + 0x1d0 + *(int *)(param_1 + 0x284) * 4);
    *(int *)(param_1 + 0x284) = *(int *)(param_1 + 0x284) + 1;
    (**(code **)(*piVar1 + 0x30))(1);
    piVar1 = *(int **)(param_1 + 0x1d0 + *(int *)(param_1 + 0x284) * 4);
    *(int *)(param_1 + 0x284) = *(int *)(param_1 + 0x284) + 1;
    (**(code **)(*piVar1 + 0x30))(1);
  }
  if (*(int *)(param_1 + 0x280) != 7) {
    iVar2 = *(int *)(param_1 + 0x1d0 + *(int *)(param_1 + 0x288) * 4);
    *(int *)(param_1 + 0x288) = *(int *)(param_1 + 0x288) + 1;
    *(undefined4 *)(iVar2 + 0x11c) = 0x3e9;
    iVar2 = *(int *)(param_1 + 0x1d0 + *(int *)(param_1 + 0x288) * 4);
    *(int *)(param_1 + 0x288) = *(int *)(param_1 + 0x288) + 1;
    *(undefined4 *)(iVar2 + 0x11c) = 0x3e9;
    iVar2 = *(int *)(param_1 + 0x1d0 + *(int *)(param_1 + 0x288) * 4);
    *(int *)(param_1 + 0x288) = *(int *)(param_1 + 0x288) + 1;
    *(undefined4 *)(iVar2 + 0x11c) = 0x3e9;
    *(int *)(param_1 + 0x280) = *(int *)(param_1 + 0x280) + 1;
    return;
  }
  *(undefined4 *)(param_1 + 0x278) = 1;
  return;
}



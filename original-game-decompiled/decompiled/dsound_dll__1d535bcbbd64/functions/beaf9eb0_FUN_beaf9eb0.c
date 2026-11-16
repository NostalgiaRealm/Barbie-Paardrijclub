
/* ==== FUN_beaf9eb0 @ beaf9eb0 ==== 
 * signature: undefined __cdecl FUN_beaf9eb0(int param_1, int param_2)
 * body: beaf9eb0-beaf9fc7
 */

void __cdecl FUN_beaf9eb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_beafa980(param_1);
  if (iVar3 != 0) {
    for (iVar1 = *(int *)(DAT_beb0d000 + 0x40); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
      if ((*(int *)(iVar1 + 0x1c) == param_1) && ((param_2 == 0 || (*(int *)(iVar1 + 0x38) == 0))))
      {
        FUN_beb011a0(*(int *)(*(int *)(iVar1 + 4) + 0x40));
      }
    }
  }
  for (iVar1 = *(int *)(DAT_beb0d000 + 0x40); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    if (*(int *)(iVar1 + 0x1c) == param_1) {
      for (iVar2 = *(int *)(iVar1 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
        if (((param_2 == 0) || ((*(uint *)(iVar2 + 0x1a8) & 0x4000) == 0)) &&
           ((*(uint *)(iVar2 + 0x1a8) & 0x8000) == 0)) {
          FUN_beaf7c10(iVar2);
        }
      }
      if (param_2 == 0) {
        FUN_beaf1240(*(int **)(*(int *)(iVar1 + 4) + 0x1de));
      }
      FUN_beaf1200(*(int **)(*(int *)(iVar1 + 4) + 0x1de));
    }
  }
  if (iVar3 != 0) {
    for (iVar3 = *(int *)(DAT_beb0d000 + 0x40); iVar3 != 0; iVar3 = *(int *)(iVar3 + 8)) {
      if ((*(int *)(iVar3 + 0x1c) == param_1) && ((param_2 == 0 || (*(int *)(iVar3 + 0x38) == 0))))
      {
        FUN_beaf1210(*(int **)(*(int *)(iVar3 + 4) + 0x1de));
      }
    }
  }
  return;
}



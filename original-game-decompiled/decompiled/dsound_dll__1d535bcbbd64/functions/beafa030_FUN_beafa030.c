
/* ==== FUN_beafa030 @ beafa030 ==== 
 * signature: undefined __cdecl FUN_beafa030(int param_1)
 * body: beafa030-beafa176
 */

void __cdecl FUN_beafa030(int param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar4 = FUN_beafa980(param_1);
  if (iVar4 != 0) {
    for (iVar2 = *(int *)(DAT_beb0d000 + 0x40); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
      for (iVar5 = *(int *)(iVar2 + 0x14); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x1c)) {
        if ((*(uint *)(iVar5 + 0x1a8) & 1) == 0) {
          FUN_beb01140(*(int *)(iVar5 + 4));
          *(uint *)(iVar5 + 0x34) = *(uint *)(iVar5 + 0x34) | 2;
        }
      }
    }
  }
  for (iVar2 = *(int *)(DAT_beb0d000 + 0x40); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
    if (*(int *)(iVar2 + 0x1c) == param_1) {
      if (iVar4 != 0) {
        FUN_beaf1220(*(int **)(*(int *)(iVar2 + 4) + 0x1de));
      }
      piVar6 = *(int **)(iVar2 + 0x28);
      piVar1 = (int *)(iVar2 + 4);
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)(*piVar1 + 0x1cc);
        iVar5 = *(int *)(*piVar1 + 0x40);
      }
      else {
        iVar5 = *(int *)(*piVar1 + 0x40);
      }
      FUN_beb00f90(iVar5,piVar6,0);
      if (iVar4 == 0) {
        FUN_beaf1210(*(int **)(*piVar1 + 0x1de));
      }
    }
  }
  for (iVar4 = *(int *)(DAT_beb0d000 + 0x40); bVar3 = false, iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)
      ) {
    if (*(int *)(iVar4 + 0x1c) == param_1) {
      for (iVar2 = *(int *)(iVar4 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
        iVar5 = FUN_beb08780(iVar2);
        if (iVar5 != 0) {
          bVar3 = true;
        }
        FUN_beaf7ba0(iVar2);
      }
      FUN_beaf1200(*(int **)(*(int *)(iVar4 + 4) + 0x1de));
      if (bVar3) {
        FUN_beaf1230(*(int **)(*(int *)(iVar4 + 4) + 0x1de));
      }
    }
  }
  return;
}



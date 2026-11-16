
/* ==== FUN_beaf9fd0 @ beaf9fd0 ==== 
 * signature: undefined __stdcall FUN_beaf9fd0(void)
 * body: beaf9fd0-beafa021
 */

void FUN_beaf9fd0(void)

{
  int iVar1;
  int iVar2;
  
  for (iVar1 = *(int *)(DAT_beb0d000 + 0x40); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    for (iVar2 = *(int *)(iVar1 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
      if ((*(uint *)(iVar2 + 0x1a8) & 0x8000) != 0) {
        FUN_beaf7c10(iVar2);
      }
    }
    FUN_beaf1200(*(int **)(*(int *)(iVar1 + 4) + 0x1de));
  }
  return;
}



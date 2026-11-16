
/* ==== FUN_beafa230 @ beafa230 ==== 
 * signature: undefined __stdcall FUN_beafa230(void)
 * body: beafa230-beafa2dd
 */

void FUN_beafa230(void)

{
  int iVar1;
  int iVar2;
  
  FUN_beafaa20();
  iVar2 = 0;
  iVar1 = FUN_beb08670();
  FUN_beaf9eb0(iVar1,iVar2);
  for (iVar1 = *(int *)(DAT_beb0d000 + 0x40); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    for (iVar2 = *(int *)(iVar1 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
      if ((*(uint *)(iVar2 + 0x1a8) & 1) == 0) {
        FUN_beb01140(*(int *)(iVar2 + 4));
        *(uint *)(iVar2 + 0x34) = *(uint *)(iVar2 + 0x34) | 2;
      }
    }
  }
  for (iVar1 = *(int *)(DAT_beb0d000 + 0x40); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    for (iVar2 = *(int *)(iVar1 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
      if ((*(uint *)(iVar2 + 0x1a8) & 1) != 0) {
        FUN_beb011a0(*(int *)(iVar2 + 4));
      }
    }
  }
  *(undefined4 *)(DAT_beb0d000 + 0xc) = 1;
  FUN_beafaa40();
  return;
}



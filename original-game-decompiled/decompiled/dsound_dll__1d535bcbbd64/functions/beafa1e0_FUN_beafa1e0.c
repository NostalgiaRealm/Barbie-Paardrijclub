
/* ==== FUN_beafa1e0 @ beafa1e0 ==== 
 * signature: undefined __stdcall FUN_beafa1e0(void)
 * body: beafa1e0-beafa227
 */

void FUN_beafa1e0(void)

{
  int iVar1;
  
  FUN_beafaa20();
  iVar1 = DAT_beb0d000;
  if (*(int *)(DAT_beb0d000 + 0xc) != 0) {
    *(undefined4 *)(DAT_beb0d000 + 0xc) = 0;
    for (iVar1 = *(int *)(iVar1 + 0x3c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x34)) {
      FUN_beb00f90(*(int *)(iVar1 + 0x40),(int *)(iVar1 + 0x1cc),1);
    }
  }
  FUN_beb08590();
  FUN_beafaa40();
  return;
}



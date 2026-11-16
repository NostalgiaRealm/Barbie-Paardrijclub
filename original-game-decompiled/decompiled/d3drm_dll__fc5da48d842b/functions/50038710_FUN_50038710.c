
/* ==== FUN_50038710 @ 50038710 ==== 
 * signature: undefined __stdcall FUN_50038710(void)
 * body: 50038710-50038748
 */

void FUN_50038710(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  DAT_5004fbc8 = DAT_5004fbc8 + -1;
  if (DAT_5004fbc8 == 0) {
    if (DAT_5004fbc4 != (int *)0x0) {
      (**(code **)(*DAT_5004fbc4 + 8))(DAT_5004fbc4);
    }
    DAT_5004fbc4 = (int *)0x0;
    puVar2 = &DAT_50051a80;
    for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  return;
}




/* ==== FUN_baab7a70 @ baab7a70 ==== 
 * signature: undefined4 __cdecl FUN_baab7a70(int param_1, uint param_2)
 * body: baab7a70-baab7aa2
 */

undefined4 __cdecl FUN_baab7a70(int param_1,uint param_2)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(*(int *)(param_1 + 4) + 0xc);
  if (puVar1 != (uint *)0x0) {
    do {
      if (puVar1[3] == param_2) break;
      puVar1 = (uint *)puVar1[1];
    } while (puVar1 != (uint *)0x0);
    if ((puVar1 != (uint *)0x0) && ((*puVar1 & 1) != 0)) {
      return 1;
    }
  }
  return 0;
}



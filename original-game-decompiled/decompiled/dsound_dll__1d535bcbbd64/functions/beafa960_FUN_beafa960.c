
/* ==== FUN_beafa960 @ beafa960 ==== 
 * signature: undefined __stdcall FUN_beafa960(void)
 * body: beafa960-beafa97c
 */

void FUN_beafa960(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(DAT_beb0d000 + 0x40);
  for (iVar2 = 0; (iVar1 != 0 && (iVar2 < 3)); iVar2 = iVar2 + 1) {
    iVar1 = *(int *)(iVar1 + 8);
  }
  return;
}



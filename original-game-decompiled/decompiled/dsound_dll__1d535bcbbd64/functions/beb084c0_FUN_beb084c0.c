
/* ==== FUN_beb084c0 @ beb084c0 ==== 
 * signature: undefined4 __stdcall FUN_beb084c0(void)
 * body: beb084c0-beb0853e
 */

undefined4 FUN_beb084c0(void)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  int iVar4;
  
  iVar3 = FUN_beb08f20(0x10);
  iVar4 = DAT_beb0d000;
  if (iVar3 == 0) {
    *(undefined4 *)(DAT_beb0d000 + 0x244) = 0;
  }
  else {
    iVar3 = FUN_beb08d10(iVar3);
    iVar4 = DAT_beb0d000;
    *(int *)(DAT_beb0d000 + 0x244) = iVar3;
  }
  if (*(undefined4 **)(iVar4 + 0x244) != (undefined4 *)0x0) {
    bVar2 = FUN_beb08d40(*(undefined4 **)(iVar4 + 0x244));
    iVar4 = DAT_beb0d000;
    if (CONCAT31(extraout_var,bVar2) == 0) {
      puVar1 = *(undefined4 **)(DAT_beb0d000 + 0x244);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_beb08d20(puVar1);
        FUN_beb08f40(puVar1);
      }
      iVar4 = DAT_beb0d000;
      *(undefined4 *)(DAT_beb0d000 + 0x244) = 0;
    }
  }
  return *(undefined4 *)(iVar4 + 0x244);
}



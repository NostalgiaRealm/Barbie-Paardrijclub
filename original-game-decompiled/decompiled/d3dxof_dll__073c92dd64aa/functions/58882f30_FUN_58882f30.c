
/* ==== FUN_58882f30 @ 58882f30 ==== 
 * signature: undefined4 __stdcall FUN_58882f30(void)
 * body: 58882f30-58882f8b
 */

undefined4 FUN_58882f30(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  
  if (DAT_588970a8 == 0) {
    iVar1 = FUN_588859f0((int *)&DAT_588970ac,0xa8);
    if (iVar1 != 0) {
      uVar2 = FUN_58884fe0();
      return uVar2;
    }
    ppuVar3 = &PTR_DAT_588970f8;
    puVar4 = DAT_588970ac;
    for (iVar1 = 0x2a; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *ppuVar3;
      ppuVar3 = ppuVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(undefined1 *)puVar4 = *(undefined1 *)ppuVar3;
      ppuVar3 = (undefined **)((int)ppuVar3 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    DAT_588970a8 = 0xe;
  }
  return 0;
}



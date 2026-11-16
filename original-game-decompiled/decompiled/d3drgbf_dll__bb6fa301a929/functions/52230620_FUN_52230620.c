
/* ==== FUN_52230620 @ 52230620 ==== 
 * signature: undefined __stdcall FUN_52230620(void)
 * body: 52230620-522306e6
 */

void FUN_52230620(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_52248398 == 0) {
    DAT_52248398 = 0x200;
  }
  else if (DAT_52248398 < 0x14) {
    DAT_52248398 = 0x14;
  }
  DAT_5224839c = FUN_5222f9c0(DAT_52248398,4);
  if (DAT_5224839c == (LPVOID)0x0) {
    DAT_52248398 = 0x14;
    DAT_5224839c = FUN_5222f9c0(0x14,4);
    if (DAT_5224839c == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_522373f8;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_5224839c + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_52237408;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_522493b0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_52237468);
  return;
}




/* ==== FUN_52230830 @ 52230830 ==== 
 * signature: undefined __stdcall FUN_52230830(void)
 * body: 52230830-522308f6
 */

void FUN_52230830(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_522493b8 == 0) {
    DAT_522493b8 = 0x200;
  }
  else if (DAT_522493b8 < 0x14) {
    DAT_522493b8 = 0x14;
  }
  DAT_522493bc = FUN_5222fbd0(DAT_522493b8,4);
  if (DAT_522493bc == (LPVOID)0x0) {
    DAT_522493b8 = 0x14;
    DAT_522493bc = FUN_5222fbd0(0x14,4);
    if (DAT_522493bc == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_52238418;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_522493bc + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_52238428;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_5224a3d0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_52238488);
  return;
}



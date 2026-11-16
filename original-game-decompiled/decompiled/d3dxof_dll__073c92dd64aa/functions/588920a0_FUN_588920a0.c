
/* ==== FUN_588920a0 @ 588920a0 ==== 
 * signature: undefined __stdcall FUN_588920a0(void)
 * body: 588920a0-5889215b
 */

void FUN_588920a0(void)

{
  undefined **ppuVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_5889f8f0 == 0) {
    DAT_5889f8f0 = 0x200;
  }
  else if (DAT_5889f8f0 < 0x14) {
    DAT_5889f8f0 = 0x14;
  }
  DAT_5889e8ec = FUN_588909c0(DAT_5889f8f0,4);
  if (DAT_5889e8ec == (int *)0x0) {
    DAT_5889f8f0 = 0x14;
    DAT_5889e8ec = FUN_588909c0(0x14,4);
    if (DAT_5889e8ec == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar3 = 0;
  ppuVar1 = &PTR_DAT_5889a9f0;
  do {
    *(undefined ***)((int)DAT_5889e8ec + iVar3) = ppuVar1;
    ppuVar1 = ppuVar1 + 8;
    iVar3 = iVar3 + 4;
  } while ((int)ppuVar1 < 0x5889ac70);
  uVar2 = 0;
  puVar4 = &DAT_5889aa00;
  do {
    iVar3 = *(int *)((&DAT_5889f900)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 0x24);
    if ((iVar3 == -1) || (iVar3 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar2 = uVar2 + 1;
  } while ((int)puVar4 < 0x5889aa60);
  return;
}



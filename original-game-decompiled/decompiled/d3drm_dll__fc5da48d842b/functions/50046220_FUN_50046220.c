
/* ==== FUN_50046220 @ 50046220 ==== 
 * signature: undefined __stdcall FUN_50046220(void)
 * body: 50046220-500462e6
 */

void FUN_50046220(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_50051b00 == 0) {
    DAT_50051b00 = 0x200;
  }
  else if (DAT_50051b00 < 0x14) {
    DAT_50051b00 = 0x14;
  }
  DAT_50051b04 = FUN_50043e80(DAT_50051b00,4);
  if (DAT_50051b04 == (LPVOID)0x0) {
    DAT_50051b00 = 0x14;
    DAT_50051b04 = FUN_50043e80(0x14,4);
    if (DAT_50051b04 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_50050ea8;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_50051b04 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_50050eb8;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_50052b20 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_50050f18);
  return;
}



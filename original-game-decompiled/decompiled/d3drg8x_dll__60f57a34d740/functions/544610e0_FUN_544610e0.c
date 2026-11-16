
/* ==== FUN_544610e0 @ 544610e0 ==== 
 * signature: undefined __stdcall FUN_544610e0(void)
 * body: 544610e0-544611a6
 */

void FUN_544610e0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_54475b4c == 0) {
    DAT_54475b4c = 0x200;
  }
  else if (DAT_54475b4c < 0x14) {
    DAT_54475b4c = 0x14;
  }
  DAT_54475b50 = FUN_5445fcc0(DAT_54475b4c,4);
  if (DAT_54475b50 == (LPVOID)0x0) {
    DAT_54475b4c = 0x14;
    DAT_54475b50 = FUN_5445fcc0(0x14,4);
    if (DAT_54475b50 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_544736d0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_54475b50 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_544736e0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_54476b70 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_54473740);
  return;
}



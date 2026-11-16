
/* ==== FUN_54461060 @ 54461060 ==== 
 * signature: undefined __stdcall FUN_54461060(void)
 * body: 54461060-54461126
 */

void FUN_54461060(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_5446ab0c == 0) {
    DAT_5446ab0c = 0x200;
  }
  else if (DAT_5446ab0c < 0x14) {
    DAT_5446ab0c = 0x14;
  }
  DAT_5446ab10 = FUN_5445fc40(DAT_5446ab0c,4);
  if (DAT_5446ab10 == (LPVOID)0x0) {
    DAT_5446ab0c = 0x14;
    DAT_5446ab10 = FUN_5445fc40(0x14,4);
    if (DAT_5446ab10 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_54468690;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_5446ab10 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_544686a0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_5446bb30 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_54468700);
  return;
}



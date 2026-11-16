
/* ==== FUN_004310d4 @ 004310d4 ==== 
 * signature: undefined __register FUN_004310d4(int param_1)
 * body: 004310d4-00431132
 */

void FUN_004310d4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar1 = FUN_004310b0(*(int *)(param_1 + 0xc),0x20);
  if (iVar1 < 0x40) {
    iVar1 = 0x40;
  }
  iVar2 = FUN_00402650(iVar1 << 2);
  iVar4 = *(int *)(param_1 + 0xc);
  if (-1 < iVar4 + -1) {
    iVar3 = 0;
    do {
      *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(*(int *)(param_1 + 4) + iVar3 * 4);
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_00402668(*(int *)(param_1 + 4));
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar1;
  return;
}



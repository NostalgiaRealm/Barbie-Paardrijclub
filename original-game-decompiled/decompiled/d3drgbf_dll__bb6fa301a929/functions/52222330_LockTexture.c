
/* ==== LockTexture @ 52222330 ==== 
 * signature: int __cdecl LockTexture(int param_1)
 * body: 52222330-522223dc
 */

int __cdecl LockTexture(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
                    /* 0x2330  5  LockTexture */
  puVar1 = (undefined4 *)**(int **)(param_1 + 0x94);
  if (*(int *)(param_1 + 0xd0) != 0) {
    UnlockTexture(param_1);
  }
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xd0) = *puVar1;
  }
  piVar2 = *(int **)(param_1 + 0xd0);
  if (piVar2 != (int *)0x0) {
    iVar3 = piVar2[0x11];
    iVar6 = 0;
    piVar7 = piVar2;
    if (0 < iVar3) {
      do {
        iVar4 = *(int *)(*(int *)(*piVar7 + 0x30) + 4);
        uVar5 = (*(uint *)(iVar4 + 0x1c) & 0x800) >> 0xb;
        piVar2[0xb] = uVar5;
        if (uVar5 != 0) {
          piVar2[0xc] = *(int *)(iVar4 + 0x40);
        }
        iVar4 = RLDDIPixmapLock(*piVar7);
        if (iVar4 != 0) {
          *(undefined4 *)(param_1 + 0xd0) = 0;
          return iVar4;
        }
        iVar6 = iVar6 + 1;
        piVar7 = piVar7 + 1;
      } while (iVar6 < iVar3);
    }
    return 0;
  }
  return 0;
}



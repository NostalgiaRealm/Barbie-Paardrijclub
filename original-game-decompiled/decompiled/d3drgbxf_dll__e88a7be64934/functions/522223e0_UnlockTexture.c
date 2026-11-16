
/* ==== UnlockTexture @ 522223e0 ==== 
 * signature: undefined __cdecl UnlockTexture(int param_1)
 * body: 522223e0-52222416
 */

void __cdecl UnlockTexture(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
                    /* 0x23e0  32  UnlockTexture */
  piVar3 = *(int **)(param_1 + 0xd0);
  if (piVar3 != (int *)0x0) {
    iVar2 = piVar3[0x11];
    if (0 < iVar2) {
      do {
        iVar1 = *piVar3;
        piVar3 = piVar3 + 1;
        RLDDIPixmapUnlock(iVar1);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  return;
}



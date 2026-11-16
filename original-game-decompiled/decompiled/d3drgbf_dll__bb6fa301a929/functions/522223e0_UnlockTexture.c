
/* ==== UnlockTexture @ 522223e0 ==== 
 * signature: undefined __cdecl UnlockTexture(int param_1)
 * body: 522223e0-52222416
 */

void __cdecl UnlockTexture(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
                    /* 0x23e0  32  UnlockTexture */
  piVar2 = *(int **)(param_1 + 0xd0);
  if (piVar2 != (int *)0x0) {
    iVar3 = piVar2[0x11];
    if (0 < iVar3) {
      do {
        iVar1 = *piVar2;
        piVar2 = piVar2 + 1;
        RLDDIPixmapUnlock(iVar1);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  return;
}



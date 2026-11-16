
/* ==== FUN_0044f198 @ 0044f198 ==== 
 * signature: undefined __register FUN_0044f198(int param_1)
 * body: 0044f198-0044f1ed
 */

void FUN_0044f198(int param_1)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  
  bVar1 = 0;
  do {
    uVar3 = 0;
    do {
      piVar2 = *(int **)(param_1 + (uint)bVar1 * 8 + 0x144 + (uVar3 & 0x7f) * 4);
      if (piVar2 != (int *)0x0) {
        TObject_Free(piVar2);
        *(undefined4 *)(param_1 + (uint)bVar1 * 8 + 0x144 + (uVar3 & 0x7f) * 4) = 0;
      }
      uVar3 = uVar3 + 1;
    } while ((char)uVar3 != '\x02');
    bVar1 = bVar1 + 1;
  } while (bVar1 != 3);
  return;
}



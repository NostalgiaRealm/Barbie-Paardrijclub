
/* ==== FUN_0044e588 @ 0044e588 ==== 
 * signature: undefined __register FUN_0044e588(int param_1)
 * body: 0044e588-0044e5e8
 */

void FUN_0044e588(int param_1)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  
  *(byte (*) [4])(param_1 + 0x155) = (byte  [4])0x0;
  bVar1 = 0;
  do {
    uVar3 = 0;
    do {
      piVar2 = *(int **)(param_1 + (uint)bVar1 * 8 + 0x1d0 + (uVar3 & 0x7f) * 4);
      if (piVar2 != (int *)0x0) {
        TObject_Free(piVar2);
        *(undefined4 *)(param_1 + (uint)bVar1 * 8 + 0x1d0 + (uVar3 & 0x7f) * 4) = 0;
      }
      uVar3 = uVar3 + 1;
    } while ((char)uVar3 != '\x02');
    bVar1 = bVar1 + 1;
  } while (bVar1 != 0x1a);
  return;
}



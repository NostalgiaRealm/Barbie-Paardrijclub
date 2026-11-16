
/* ==== BZ2_bzDecompress @ 01101100 ==== 
 * signature: int __stdcall BZ2_bzDecompress(int param_1)
 * body: 01101100-011011ee
 */

int BZ2_bzDecompress(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
                    /* 0x1100  1  BZ2_bzDecompress */
  if (param_1 == 0) {
    return -2;
  }
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != param_1) {
      return -2;
    }
    do {
      do {
        if (piVar1[1] == 1) {
          return -1;
        }
        if (piVar1[1] == 2) {
          if ((char)piVar1[10] == '\0') {
            FUN_011011f0(piVar1);
          }
          else {
            FUN_01101710(piVar1);
          }
          if ((piVar1[0x110] != piVar1[0x3e90] + 1) || (piVar1[3] != 0)) {
            return 0;
          }
          uVar3 = ~piVar1[0x318];
          piVar1[0x318] = uVar3;
          if (uVar3 != piVar1[0x316]) {
            return -4;
          }
          piVar1[1] = 0xe;
          piVar1[0x319] = ((uint)piVar1[0x319] >> 0x1f | piVar1[0x319] * 2) ^ uVar3;
        }
      } while (piVar1[1] < 10);
      iVar2 = FUN_01101e50(piVar1);
      if (iVar2 == 4) {
        return (-(uint)(piVar1[0x319] != piVar1[0x317]) & 0xfffffff8) + 4;
      }
    } while (piVar1[1] == 2);
    return iVar2;
  }
  return -2;
}



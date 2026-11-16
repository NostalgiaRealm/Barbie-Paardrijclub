
/* ==== FUN_004081c6 @ 004081c6 ==== 
 * signature: undefined1 __register FUN_004081c6(uint param_1, ushort param_2, ushort param_3, double * param_4)
 * body: 004081c6-004081c7
 */

undefined1 FUN_004081c6(uint param_1,ushort param_2,ushort param_3,double *param_4)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined1 uStack_7;
  
  uStack_7 = 0;
  puVar1 = FUN_004081b0(param_1);
  if (((((ushort)param_1 != 0) && ((ushort)param_1 < 10000)) && (param_2 != 0)) &&
     (((param_2 < 0xd && (param_3 != 0)) &&
      (param_3 <= *(ushort *)(puVar1 + (uint)param_2 * 2 + -2))))) {
    iVar2 = param_2 - 1;
    if (0 < iVar2) {
      iVar3 = 1;
      do {
        param_3 = param_3 + *(short *)(puVar1 + iVar3 * 2 + -2);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    iVar3 = (param_1 & 0xffff) - 1;
    iVar2 = iVar3;
    if (iVar3 < 0) {
      iVar2 = (param_1 & 0xffff) + 2;
    }
    *param_4 = (double)(int)(((iVar3 * 0x16d + (iVar2 >> 2)) - iVar3 / 100) + iVar3 / 400 +
                             (uint)param_3 + -0xa955a);
    uStack_7 = 1;
  }
  return uStack_7;
}



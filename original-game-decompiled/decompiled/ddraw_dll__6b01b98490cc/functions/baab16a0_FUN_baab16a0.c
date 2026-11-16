
/* ==== FUN_baab16a0 @ baab16a0 ==== 
 * signature: int * __cdecl FUN_baab16a0(int * param_1, int param_2)
 * body: baab16a0-baab1702
 */

int * __cdecl FUN_baab16a0(int *param_1,int param_2)

{
  int *piVar1;
  
  if (((*(uint *)(param_2 + 0x48) & 1) == 0) && ((DAT_baadab3c & 1) == 0)) {
    return param_1;
  }
  piVar1 = &DAT_baad94f0;
  while ((((*piVar1 != *param_1 || (piVar1[1] != param_1[1])) || (piVar1[3] != param_1[3])) ||
         ((*(ushort *)(piVar1 + 4) & *(ushort *)(param_1 + 4) & 1) == 0))) {
    piVar1 = piVar1 + 9;
    if ((int *)0xbaad955b < piVar1) {
      return param_1;
    }
  }
  return piVar1;
}



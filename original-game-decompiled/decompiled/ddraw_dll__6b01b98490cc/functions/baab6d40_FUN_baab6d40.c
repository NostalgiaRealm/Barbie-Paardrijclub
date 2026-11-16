
/* ==== FUN_baab6d40 @ baab6d40 ==== 
 * signature: undefined4 __cdecl FUN_baab6d40(int param_1, int param_2)
 * body: baab6d40-baab6da8
 */

undefined4 __cdecl FUN_baab6d40(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)0x0;
  piVar2 = DAT_baad9078;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0x887600ff;
    }
    if ((piVar2[1] == param_2) || (*piVar2 == param_1)) break;
    piVar1 = piVar2;
    piVar2 = (int *)piVar2[2];
  }
  if ((param_1 == 0) && ((*(uint *)(param_2 + 0x1c) & 0x40000000) == 0)) {
    FUN_baac88d9((short)*piVar2);
  }
  piVar3 = (int *)piVar2[2];
  if (piVar1 != (int *)0x0) {
    piVar1[2] = piVar2[2];
    piVar3 = DAT_baad9078;
  }
  DAT_baad9078 = piVar3;
  FUN_baac8b80(piVar2);
  return 0;
}



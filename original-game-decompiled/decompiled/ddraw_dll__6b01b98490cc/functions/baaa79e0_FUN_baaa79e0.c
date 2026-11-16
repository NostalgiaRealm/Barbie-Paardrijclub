
/* ==== FUN_baaa79e0 @ baaa79e0 ==== 
 * signature: int * __cdecl FUN_baaa79e0(int param_1, int param_2)
 * body: baaa79e0-baaa7a3a
 */

int * __cdecl FUN_baaa79e0(int param_1,int param_2)

{
  int *piVar1;
  
  for (piVar1 = DAT_baad9028;
      (piVar1 != (int *)0x0 && ((piVar1[1] != param_1 || (*piVar1 != param_2))));
      piVar1 = (int *)piVar1[2]) {
  }
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)FUN_baac8b60(0x10);
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    *piVar1 = param_2;
    piVar1[1] = param_1;
    piVar1[3] = 0;
    piVar1[2] = (int)DAT_baad9028;
    DAT_baad9028 = piVar1;
  }
  return piVar1;
}



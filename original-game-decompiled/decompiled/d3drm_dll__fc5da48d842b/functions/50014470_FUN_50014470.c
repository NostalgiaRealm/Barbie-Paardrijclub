
/* ==== FUN_50014470 @ 50014470 ==== 
 * signature: undefined4 __cdecl FUN_50014470(int * param_1, int param_2)
 * body: 50014470-5001449f
 */

undefined4 __cdecl FUN_50014470(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *param_1) {
    piVar1 = (int *)param_1[2];
    do {
      if (*piVar1 == param_2) {
        return 1;
      }
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *param_1);
  }
  return 0;
}



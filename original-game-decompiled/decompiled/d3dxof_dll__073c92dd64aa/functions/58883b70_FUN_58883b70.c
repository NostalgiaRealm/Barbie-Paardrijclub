
/* ==== FUN_58883b70 @ 58883b70 ==== 
 * signature: int * __cdecl FUN_58883b70(undefined4 * param_1, int * param_2)
 * body: 58883b70-58883bd6
 */

int * __cdecl FUN_58883b70(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  piVar1 = param_2;
  if (param_1 == (undefined4 *)0x0) {
    return param_2;
  }
  do {
    if (piVar1 == (int *)0x0) {
      if (param_1[2] != 0) {
        FUN_58882fb0(param_1[2],*param_1);
      }
      piVar1 = (int *)FUN_58883be0((int)param_1,param_2);
      return piVar1;
    }
    bVar5 = (undefined4 *)*piVar1 == (undefined4 *)0x0;
    if (!bVar5) {
      iVar2 = 0x10;
      pcVar3 = (char *)*param_1;
      pcVar4 = *(char **)*piVar1;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar5);
      if (bVar5) {
        (*(code *)param_1[7])(param_1);
        return param_2;
      }
    }
    piVar1 = (int *)piVar1[1];
  } while( true );
}



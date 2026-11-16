
/* ==== FUN_5001b340 @ 5001b340 ==== 
 * signature: int * __cdecl FUN_5001b340(int param_1, int * param_2)
 * body: 5001b340-5001b464
 */

int * __cdecl FUN_5001b340(int param_1,int *param_2)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  
  if (param_2 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  pfVar1 = (float *)(param_2[3] * 0x24 + iVar2);
  if ((((*(uint *)(param_2[3] * 0x24 + 0xc + iVar2) & 0x7fffffff) == 0) && (ABS(pfVar1[4]) == 0.0))
     && (ABS(pfVar1[5]) == 0.0)) {
    return param_2;
  }
  piVar3 = (int *)*param_2;
  if ((((piVar3 != (int *)0x0) && (pfVar4 = (float *)(iVar2 + piVar3[3] * 0x24), *pfVar4 == *pfVar1)
       ) && ((pfVar1[1] == pfVar4[1] && ((pfVar1[2] == pfVar4[2] && (pfVar1[6] == pfVar4[6])))))) &&
     ((pfVar1[7] == pfVar4[7] &&
      ((pfVar1[8] == pfVar4[8] && (piVar3 = FUN_5001b340(param_1,piVar3), piVar3 != (int *)0x0))))))
  {
    return piVar3;
  }
  piVar3 = (int *)param_2[1];
  if (((((piVar3 != (int *)0x0) &&
        (pfVar4 = (float *)(piVar3[3] * 0x24 + *(int *)(param_1 + 0x10)), *pfVar4 == *pfVar1)) &&
       (pfVar1[1] == pfVar4[1])) && ((pfVar1[2] == pfVar4[2] && (pfVar1[6] == pfVar4[6])))) &&
     ((pfVar1[7] == pfVar4[7] &&
      ((pfVar1[8] == pfVar4[8] && (piVar3 = FUN_5001b340(param_1,piVar3), piVar3 != (int *)0x0))))))
  {
    return piVar3;
  }
  return (int *)0x0;
}



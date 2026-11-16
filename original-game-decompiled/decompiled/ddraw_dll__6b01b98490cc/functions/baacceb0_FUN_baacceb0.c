
/* ==== FUN_baacceb0 @ baacceb0 ==== 
 * signature: ulonglong __cdecl FUN_baacceb0(int * param_1)
 * body: baacceb0-baaccf15
 */

ulonglong __cdecl FUN_baacceb0(int *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint extraout_EDX;
  ulonglong uVar3;
  
  puVar1 = (undefined8 *)param_1[3];
  puVar2 = (undefined8 *)param_1[7];
  if ((*(char **)param_1[0xe] == (char *)0x0) || ((char)param_1[8] != **(char **)param_1[0xe])) {
    FUN_baad0260((int)param_1);
  }
  if (*(int *)param_1[0xe] == 0) {
    uVar3 = FUN_baacccf0(param_1);
    return uVar3;
  }
  FUN_baad1f50(puVar1,puVar2,*(int *)param_1[0xe],*param_1 - param_1[1],param_1[4] - param_1[5]);
  return (ulonglong)extraout_EDX << 0x20;
}



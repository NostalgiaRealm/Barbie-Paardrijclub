
/* ==== FUN_00401f5f @ 00401f5f ==== 
 * signature: undefined __cdecl FUN_00401f5f(int param_1, byte * param_2, int * param_3)
 * body: 00401f5f-00401f98
 */

void __cdecl FUN_00401f5f(int param_1,byte *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(DdhelpData_00403061 + param_1 * 4);
  iVar2 = 0;
  iVar3 = (int)*(char *)*piVar1;
  if (0 < iVar3) {
    do {
      iVar2 = iVar2 + 1;
      *param_2 = *(byte *)(*piVar1 + iVar2) ^ 0x42;
      param_2 = param_2 + 1;
    } while (iVar2 < iVar3);
  }
  *param_2 = 0;
  *param_3 = iVar3;
  return;
}



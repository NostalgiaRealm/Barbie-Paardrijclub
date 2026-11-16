
/* ==== FUN_baac6a80 @ baac6a80 ==== 
 * signature: bool __cdecl FUN_baac6a80(int * param_1)
 * body: baac6a80-baac6ac6
 */

bool __cdecl FUN_baac6a80(int *param_1)

{
  int iVar1;
  
  if ((param_1 == (int *)0x0) || (*(int *)(*(int *)(*param_1 + 4) + 0x5e8) == 0)) {
    return false;
  }
  iVar1 = *(int *)(*(int *)(*param_1 + 4) + 0x5f0);
  if ((iVar1 != 0) && ((*(uint *)(iVar1 + 4) & 2) != 0)) {
    return (*(uint *)(iVar1 + 8) & 4 << ((char)param_1[7] * '\x02' & 0x1fU)) != 0;
  }
  return false;
}



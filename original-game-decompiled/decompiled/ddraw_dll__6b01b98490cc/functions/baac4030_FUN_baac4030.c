
/* ==== FUN_baac4030 @ baac4030 ==== 
 * signature: undefined4 __cdecl FUN_baac4030(int * param_1, int param_2, int * param_3)
 * body: baac4030-baac4087
 */

undefined4 __cdecl FUN_baac4030(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  *param_3 = 0;
  iVar1 = param_2;
  do {
    if ((*(uint *)(*(int *)(iVar1 + 4) + 0x1c) & 0x10000000) != 0) {
      return 0x887601c2;
    }
    *param_3 = *param_3 + 1;
    *param_1 = iVar1;
    iVar1 = FUN_baaa1070(iVar1);
  } while ((iVar1 != 0) && (param_1 = param_1 + 1, *(int *)(param_2 + 4) != *(int *)(iVar1 + 4)));
  return 0;
}



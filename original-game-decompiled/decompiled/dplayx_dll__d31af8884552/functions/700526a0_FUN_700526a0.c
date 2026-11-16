
/* ==== FUN_700526a0 @ 700526a0 ==== 
 * signature: undefined4 __cdecl FUN_700526a0(int param_1, int * param_2, SIZE_T param_3)
 * body: 700526a0-700526dc
 */

undefined4 __cdecl FUN_700526a0(int param_1,int *param_2,SIZE_T param_3)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x14); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x48)) {
    if (((*(uint *)(iVar1 + 4) & 8) != 0) && ((*(uint *)(iVar1 + 4) & 1) == 0)) {
      FUN_700536f0(iVar1,param_2,param_3,0,0);
    }
  }
  return 0;
}



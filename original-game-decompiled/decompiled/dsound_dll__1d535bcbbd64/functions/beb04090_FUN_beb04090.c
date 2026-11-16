
/* ==== FUN_beb04090 @ beb04090 ==== 
 * signature: int __stdcall FUN_beb04090(int param_1)
 * body: beb04090-beb040ce
 */

int FUN_beb04090(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    FUN_beafaa20();
    iVar2 = *(int *)(param_1 + 0x48) + -1;
    iVar1 = **(int **)(param_1 + 4);
    *(int *)(param_1 + 0x48) = iVar2;
    (**(code **)(iVar1 + 8))(*(int **)(param_1 + 4));
    FUN_beafaa40();
    return iVar2;
  }
  return -0x7ff8ffa9;
}



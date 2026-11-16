
/* ==== FUN_beaf9e50 @ beaf9e50 ==== 
 * signature: int __stdcall FUN_beaf9e50(int param_1, int * param_2)
 * body: beaf9e50-beaf9ea8
 */

int FUN_beaf9e50(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return -0x7ff8ffa9;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    return -0x7787ff56;
  }
  if ((*(UINT_PTR **)(param_1 + 4) == (UINT_PTR *)0x0) || (*(int *)(param_1 + 0xc) == 0)) {
    return -0x7ff8ffa9;
  }
  if ((param_2 != (int *)0x0) && (*param_2 == 0x60)) {
    iVar1 = FUN_beaf9df0(*(UINT_PTR **)(param_1 + 4),(int)param_2);
    return iVar1;
  }
  return -0x7ff8ffa9;
}



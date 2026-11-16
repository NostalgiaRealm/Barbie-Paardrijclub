
/* ==== FUN_004415a8 @ 004415a8 ==== 
 * signature: undefined __register FUN_004415a8(int * param_1, int param_2, int * param_3)
 * body: 004415a8-0044160c
 */

void FUN_004415a8(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  *(char *)(param_3 + 2) = (char)param_1[2];
  if (*(char *)(param_3[1] + 0xc) == '\f') {
    if ((-1 < param_2) && (iVar1 = FUN_004358b0(*(int *)*param_1,param_1[1]), param_2 < iVar1)) {
      iVar1 = *(int *)(*(int *)(param_3[1] + 0x18) + 0x14);
      param_3[1] = *(int *)(param_3[1] + 0x18);
      *param_3 = iVar1 * param_2 + *(int *)*param_3;
      return;
    }
    *param_3 = 0;
    param_3[1] = 0;
  }
  else {
    *param_3 = 0;
    param_3[1] = 0;
  }
  return;
}



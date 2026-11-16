
/* ==== FUN_70009d80 @ 70009d80 ==== 
 * signature: undefined __stdcall FUN_70009d80(HWND param_1, uint * param_2)
 * body: 70009d80-70009dd6
 */

void FUN_70009d80(HWND param_1,uint *param_2)

{
  uint uVar1;
  
  if (param_1 != (HWND)0x0) {
    uVar1 = param_2[2];
    while ((uVar1 != 0 && ((param_2[4] == 0 || (param_2[2] < *(uint *)(param_2[4] + 4)))))) {
      FUN_70009ce0(param_1,(int *)param_2);
      uVar1 = param_2[2];
    }
    if (1 < *param_2) {
      FUN_70009b10(param_1,param_2,*param_2 + 1);
      return;
    }
  }
  FUN_70009c60(param_1,param_2,0);
  return;
}



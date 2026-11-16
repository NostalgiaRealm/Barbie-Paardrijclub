
/* ==== FUN_beaf81e0 @ beaf81e0 ==== 
 * signature: undefined4 __stdcall FUN_beaf81e0(int param_1, char * param_2, int * param_3)
 * body: beaf81e0-beaf8205
 */

undefined4 FUN_beaf81e0(int param_1,char *param_2,int *param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0x80070057;
  }
  uVar1 = FUN_beaf54a0(*(int **)(param_1 + 8),param_2,param_3);
  return uVar1;
}



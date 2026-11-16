
/* ==== FUN_700016e0 @ 700016e0 ==== 
 * signature: undefined __stdcall FUN_700016e0(int * param_1, undefined4 param_2, LONG * param_3, undefined4 * param_4)
 * body: 700016e0-70001714
 */

void FUN_700016e0(int *param_1,undefined4 param_2,LONG *param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = FUN_70007a20(param_1,0x70001520);
  if (-1 < iVar1) {
    FUN_70001680((int)(param_1 + -1),param_2,param_3,param_4,&DAT_7000f070);
  }
  return;
}



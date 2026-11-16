
/* ==== FUN_70041470 @ 70041470 ==== 
 * signature: undefined4 __cdecl FUN_70041470(int param_1, int * param_2, undefined4 * param_3)
 * body: 70041470-700414e4
 */

undefined4 __cdecl FUN_70041470(int param_1,int *param_2,undefined4 *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *local_4;
  
  uVar3 = 0;
  local_4 = (uint *)(*param_2 + (int)param_2);
  uVar2 = FUN_70041000(param_2[3],9,'\x02');
  puVar1 = local_4;
  if (uVar2 != 0) {
    uVar3 = FUN_70041020((int *)&local_4,uVar2);
    puVar1 = local_4;
  }
  for (; uVar3 != 0; uVar3 = uVar3 - 1) {
    FUN_70048930(*(int *)(param_1 + 4),param_2[2],*puVar1,0x400,0);
    puVar1 = puVar1 + 1;
  }
  *param_3 = puVar1;
  return 0;
}




/* ==== FUN_100036b0 @ 100036b0 ==== 
 * signature: undefined4 __stdcall FUN_100036b0(void * param_1, int param_2, undefined4 * param_3)
 * body: 100036b0-10003712
 */

undefined4 FUN_100036b0(void *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = FUN_10002550(param_1,param_2);
  if ((uVar1 != 0xffffffff) && (*(int *)((int)param_1 + uVar1 * 0x70 + 0x90) != 0)) {
    puVar3 = (undefined4 *)((int)param_1 + 0x710c);
    puVar4 = param_3;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    if (*(int *)((int)param_1 + uVar1 * 0x70 + 0x98) != 0) {
      param_3[6] = 1;
    }
    return 0;
  }
  return 0x88770096;
}



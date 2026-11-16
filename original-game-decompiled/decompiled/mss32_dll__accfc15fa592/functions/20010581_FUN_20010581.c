
/* ==== FUN_20010581 @ 20010581 ==== 
 * signature: uint __fastcall FUN_20010581(int param_1, undefined4 * param_2, uint param_3)
 * body: 20010581-2001058f
 */

uint __fastcall FUN_20010581(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_4;
  
  if (((param_1 != 0) && (param_3 != 0)) && (*(int *)(param_1 + 0x418) == 0)) {
    uStack_4 = 0;
    while( true ) {
      uVar3 = *(int *)(param_1 + 0x420) - *(int *)(param_1 + 0x404);
      if (param_3 <= uVar3) {
        uVar3 = param_3;
      }
      if (uVar3 != 0) {
        param_3 = param_3 - uVar3;
        FUN_20010640(param_1,param_2,uVar3);
        uStack_4 = uStack_4 + uVar3;
      }
      if (param_3 == 0) break;
      param_2 = (undefined4 *)((int)param_2 + uVar3);
      if (*(int *)(param_1 + 0x410) == *(int *)(param_1 + 0x40c)) {
        return uVar3;
      }
      iVar2 = *(int *)(param_1 + 0x40c) + 1;
      *(int *)(param_1 + 0x40c) = iVar2;
      uVar1 = *(undefined4 *)(param_1 + iVar2 * 4);
      *(undefined4 *)(param_1 + 0x404) = 0;
      *(undefined4 *)(param_1 + 0x400) = uVar1;
    }
    return uStack_4;
  }
  return 0;
}



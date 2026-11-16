
/* ==== FUN_50003940 @ 50003940 ==== 
 * signature: uint __stdcall FUN_50003940(int param_1, int param_2, undefined4 param_3)
 * body: 50003940-500039c0
 */

uint FUN_50003940(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  EnterCriticalSection(DAT_50051a70);
  if (param_2 == 0) {
    LeaveCriticalSection(DAT_50051a70);
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 8);
  }
  puVar3 = (undefined4 *)0x0;
  *(int *)(iVar2 + 0x18) = param_2;
  if (param_1 != 0) {
    puVar3 = *(undefined4 **)(param_1 + 8);
  }
  iVar2 = FUN_500318c0(FUN_50002210,param_3);
  uVar1 = FUN_50004110(puVar3,iVar2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}



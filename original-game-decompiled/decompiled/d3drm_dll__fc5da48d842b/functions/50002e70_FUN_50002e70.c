
/* ==== FUN_50002e70 @ 50002e70 ==== 
 * signature: uint __stdcall FUN_50002e70(int param_1, int param_2, undefined4 param_3)
 * body: 50002e70-50002ede
 */

uint FUN_50002e70(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_1 != 0) {
    iVar3 = *(int *)(param_1 + 8);
  }
  EnterCriticalSection(DAT_50051a70);
  if (param_2 == 0) {
    LeaveCriticalSection(DAT_50051a70);
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  puVar2 = FUN_50002ee0(param_2,param_3);
  puVar2[2] = *(undefined4 *)(iVar3 + 0x10);
  *(undefined4 **)(iVar3 + 0x10) = puVar2;
  LeaveCriticalSection(DAT_50051a70);
  return 0;
}



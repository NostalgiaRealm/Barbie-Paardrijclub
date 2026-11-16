
/* ==== FUN_5000c940 @ 5000c940 ==== 
 * signature: undefined4 __stdcall FUN_5000c940(int param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, undefined4 param_12, undefined4 param_13, undefined4 param_14, undefined4 param_15, undefined4 param_16)
 * body: 5000c940-5000c9dc
 */

undefined4
FUN_5000c940(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_3 != 0) {
    iVar2 = *(int *)(*(int *)(param_3 + 8) + 0xc);
  }
  puVar3 = (undefined4 *)0x0;
  if (param_1 != 0) {
    puVar3 = *(undefined4 **)(param_1 + 8);
  }
  iVar2 = FUN_50033940(param_2,iVar2,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = FUN_50004110(puVar3,iVar2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}



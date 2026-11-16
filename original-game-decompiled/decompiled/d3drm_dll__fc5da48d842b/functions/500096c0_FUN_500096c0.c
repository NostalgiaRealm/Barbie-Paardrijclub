
/* ==== FUN_500096c0 @ 500096c0 ==== 
 * signature: undefined4 __stdcall FUN_500096c0(int param_1, int param_2, int param_3, float param_4, float param_5, float param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 500096c0-50009749
 */

undefined4
FUN_500096c0(int param_1,int param_2,int param_3,float param_4,float param_5,float param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_3 != 0) {
    iVar2 = *(int *)(*(int *)(param_3 + 8) + 0xc);
  }
  iVar3 = 0;
  if (param_2 != 0) {
    iVar3 = *(int *)(*(int *)(param_2 + 8) + 0xc);
  }
  puVar4 = (undefined4 *)0x0;
  if (param_1 != 0) {
    puVar4 = *(undefined4 **)(param_1 + 8);
  }
  iVar2 = FUN_500312f0(iVar3,iVar2,param_4,param_5,param_6,param_7,param_8,param_9);
  uVar1 = FUN_50004110(puVar4,iVar2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}



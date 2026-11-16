
/* ==== FUN_5000c300 @ 5000c300 ==== 
 * signature: undefined4 __stdcall FUN_5000c300(int param_1, int * param_2)
 * body: 5000c300-5000c346
 */

undefined4 FUN_5000c300(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)0x0;
  EnterCriticalSection(DAT_50051a70);
  if (param_1 != 0) {
    puVar3 = *(undefined4 **)(param_1 + 8);
  }
  iVar1 = FUN_5002d7e0(param_2);
  uVar2 = FUN_50004110(puVar3,iVar1);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}



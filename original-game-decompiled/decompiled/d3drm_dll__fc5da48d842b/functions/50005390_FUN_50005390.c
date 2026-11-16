
/* ==== FUN_50005390 @ 50005390 ==== 
 * signature: undefined4 __stdcall FUN_50005390(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 50005390-5000540f
 */

undefined4
FUN_50005390(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  EnterCriticalSection(DAT_50051a70);
  iVar3 = 0;
  if (param_3 != 0) {
    iVar3 = *(int *)(*(int *)(param_3 + 8) + 0xc);
  }
  iVar4 = 0;
  if (param_2 != 0) {
    iVar4 = *(int *)(*(int *)(param_2 + 8) + 0xc);
  }
  puVar5 = (undefined4 *)0x0;
  if (param_1 != 0) {
    puVar5 = *(undefined4 **)(param_1 + 8);
  }
  piVar1 = FUN_50036a50(iVar4,iVar3,param_4,param_5,param_6,param_7);
  uVar2 = FUN_50004110(puVar5,(int)piVar1);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}



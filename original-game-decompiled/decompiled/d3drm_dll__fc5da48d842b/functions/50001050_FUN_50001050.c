
/* ==== FUN_50001050 @ 50001050 ==== 
 * signature: undefined4 __stdcall FUN_50001050(int param_1, short param_2)
 * body: 50001050-50001090
 */

undefined4 FUN_50001050(int param_1,short param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_500396e0(iVar2,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}



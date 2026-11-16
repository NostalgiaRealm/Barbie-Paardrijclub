
/* ==== FUN_50006030 @ 50006030 ==== 
 * signature: int __stdcall FUN_50006030(int param_1, undefined4 * param_2)
 * body: 50006030-500060bd
 */

int FUN_50006030(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *local_8;
  int local_4;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  iVar2 = FUN_5003ada0(iVar2,&local_4,(int *)((param_2 == (undefined4 *)0x0) - 1 & (uint)&local_8));
  if (-1 < iVar2) {
    if (param_2 != (undefined4 *)0x0) {
      puVar1 = FUN_50004180(local_4,local_8,&DAT_5004b1b0);
      *param_2 = puVar1;
    }
    if (-1 < iVar2) goto LAB_500060a7;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
LAB_500060a7:
  LeaveCriticalSection(DAT_50051a70);
  return iVar2;
}



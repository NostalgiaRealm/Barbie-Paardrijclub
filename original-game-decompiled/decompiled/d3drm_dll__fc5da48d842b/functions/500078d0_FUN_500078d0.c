
/* ==== FUN_500078d0 @ 500078d0 ==== 
 * signature: int __stdcall FUN_500078d0(int param_1, undefined4 * param_2)
 * body: 500078d0-5000795d
 */

int FUN_500078d0(int param_1,undefined4 *param_2)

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
  iVar2 = FUN_5003b780(iVar2,&local_4,(int *)((param_2 == (undefined4 *)0x0) - 1 & (uint)&local_8));
  if (-1 < iVar2) {
    if (param_2 != (undefined4 *)0x0) {
      puVar1 = FUN_50004180(local_4,local_8,&DAT_5004a050);
      *param_2 = puVar1;
    }
    if (-1 < iVar2) goto LAB_50007947;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
LAB_50007947:
  LeaveCriticalSection(DAT_50051a70);
  return iVar2;
}



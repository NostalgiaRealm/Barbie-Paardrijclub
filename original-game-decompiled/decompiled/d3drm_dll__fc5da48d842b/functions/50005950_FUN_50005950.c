
/* ==== FUN_50005950 @ 50005950 ==== 
 * signature: int __stdcall FUN_50005950(int param_1, undefined4 * param_2, undefined4 param_3, undefined4 * param_4)
 * body: 50005950-500059e7
 */

int FUN_50005950(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  size_t *psVar3;
  int *local_8;
  int local_4;
  
  EnterCriticalSection(DAT_50051a70);
  psVar3 = (size_t *)0x0;
  if (param_1 != 0) {
    psVar3 = *(size_t **)(*(int *)(param_1 + 8) + 0xc);
  }
  iVar1 = FUN_50020e60(psVar3,param_2);
  if (-1 < iVar1) {
    if (param_4 != (undefined4 *)0x0) {
      puVar2 = FUN_50004180(local_4,local_8,&DAT_5004a060);
      *param_4 = puVar2;
    }
    if (-1 < iVar1) goto LAB_500059d1;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
LAB_500059d1:
  LeaveCriticalSection(DAT_50051a70);
  return iVar1;
}



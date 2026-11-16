
/* ==== FUN_50008940 @ 50008940 ==== 
 * signature: uint __stdcall FUN_50008940(int param_1, int param_2, float * param_3, uint param_4, undefined4 * param_5)
 * body: 50008940-500089ed
 */

uint FUN_50008940(int param_1,int param_2,float *param_3,uint param_4,undefined4 *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *local_8;
  size_t local_4;
  
  EnterCriticalSection(DAT_50051a70);
  iVar3 = 0;
  if (param_2 != 0) {
    iVar3 = *(int *)(*(int *)(param_2 + 8) + 0xc);
  }
  iVar4 = 0;
  if (param_1 != 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_50021500(iVar4,iVar3,param_3,param_4,&local_4,
                       (undefined4 *)((param_5 == (undefined4 *)0x0) - 1 & (uint)&local_8));
  if (-1 < (int)uVar1) {
    if (param_5 != (undefined4 *)0x0) {
      puVar2 = FUN_50004180(local_4,local_8,&DAT_5004a070);
      *param_5 = puVar2;
    }
    if (-1 < (int)uVar1) goto LAB_500089d6;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
LAB_500089d6:
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}




/* ==== FUN_5000adb0 @ 5000adb0 ==== 
 * signature: uint __stdcall FUN_5000adb0(int param_1, uint param_2, undefined4 * param_3, uint param_4, float * param_5, uint * param_6, undefined4 * param_7)
 * body: 5000adb0-5000ae56
 */

uint FUN_5000adb0(int param_1,uint param_2,undefined4 *param_3,uint param_4,float *param_5,
                 uint *param_6,undefined4 *param_7)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *local_8;
  int local_4;
  
  EnterCriticalSection(DAT_50051a70);
  iVar3 = 0;
  if (param_1 != 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_50017480(iVar3,param_2,param_3,param_4,param_5,param_6,&local_4,
                       (int *)((param_7 == (undefined4 *)0x0) - 1 & (uint)&local_8));
  if (-1 < (int)uVar1) {
    if (param_7 != (undefined4 *)0x0) {
      puVar2 = FUN_50004180(local_4,local_8,&DAT_5004b1a0);
      *param_7 = puVar2;
    }
    if (-1 < (int)uVar1) goto LAB_5000ae40;
  }
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = 0;
  }
LAB_5000ae40:
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}



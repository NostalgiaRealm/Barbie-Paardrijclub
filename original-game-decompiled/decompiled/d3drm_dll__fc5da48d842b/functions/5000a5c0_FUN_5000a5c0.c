
/* ==== FUN_5000a5c0 @ 5000a5c0 ==== 
 * signature: uint __stdcall FUN_5000a5c0(int param_1, undefined4 * param_2)
 * body: 5000a5c0-5000a64d
 */

uint FUN_5000a5c0(int param_1,undefined4 *param_2)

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
  uVar1 = FUN_50019f50(iVar3,&local_4,(int *)((param_2 == (undefined4 *)0x0) - 1 & (uint)&local_8));
  if (-1 < (int)uVar1) {
    if (param_2 != (undefined4 *)0x0) {
      puVar2 = FUN_50004180(local_4,local_8,&DAT_5004b1a0);
      *param_2 = puVar2;
    }
    if (-1 < (int)uVar1) goto LAB_5000a637;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
LAB_5000a637:
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}



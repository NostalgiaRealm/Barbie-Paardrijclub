
/* ==== FUN_50004e80 @ 50004e80 ==== 
 * signature: int __stdcall FUN_50004e80(int param_1, undefined4 * param_2)
 * body: 50004e80-50004f0d
 */

int FUN_50004e80(int param_1,undefined4 *param_2)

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
  iVar2 = FUN_50036490(iVar2,&local_4,(int *)((param_2 == (undefined4 *)0x0) - 1 & (uint)&local_8));
  if (-1 < iVar2) {
    if (param_2 != (undefined4 *)0x0) {
      puVar1 = FUN_50004180(local_4,local_8,&DAT_5004b160);
      *param_2 = puVar1;
    }
    if (-1 < iVar2) goto LAB_50004ef7;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
LAB_50004ef7:
  LeaveCriticalSection(DAT_50051a70);
  return iVar2;
}



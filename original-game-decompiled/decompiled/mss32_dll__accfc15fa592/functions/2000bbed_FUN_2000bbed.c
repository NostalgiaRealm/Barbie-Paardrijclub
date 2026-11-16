
/* ==== FUN_2000bbed @ 2000bbed ==== 
 * signature: undefined __stdcall FUN_2000bbed(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 2000bbed-2000bbef
 */

void FUN_2000bbed(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  
  _AIL_lock_0();
  if (param_2 == 0x3bd) {
    DVar3 = SuspendThread(DAT_2003e924);
    if (DVar3 != 0xffffffff) {
      if ((*(int **)(param_4 + 0xc) != (int *)0x0) &&
         (iVar1 = **(int **)(param_4 + 0xc), *(int *)(iVar1 + 0x30) != 0)) {
        iVar2 = *(int *)(iVar1 + 0x80);
        *(int *)(*(int *)(iVar1 + 0x7c) + iVar2 * 4) = param_4;
        *(uint *)(iVar1 + 0x80) = (iVar2 + 1U) % *(uint *)(iVar1 + 0x78);
      }
      ResumeThread(DAT_2003e924);
    }
  }
  _AIL_unlock_0();
  return;
}



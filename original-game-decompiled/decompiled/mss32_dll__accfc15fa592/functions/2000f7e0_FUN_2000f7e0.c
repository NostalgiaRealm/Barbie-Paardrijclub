
/* ==== FUN_2000f7e0 @ 2000f7e0 ==== 
 * signature: undefined __stdcall FUN_2000f7e0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 2000f7e0-2000f81d
 */

void FUN_2000f7e0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(param_1 + 0x8fc);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(iVar1 + 0xa0);
    }
    if ((param_3 != (undefined4 *)0x0) && (iVar2 != -1)) {
      *param_3 = *(undefined4 *)(*(int *)(iVar1 + 0xb0) + iVar2 * 4);
    }
  }
  return;
}



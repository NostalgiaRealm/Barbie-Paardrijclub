
/* ==== FUN_2000d850 @ 2000d850 ==== 
 * signature: undefined __fastcall FUN_2000d850(int param_1, int * param_2)
 * body: 2000d850-2000d8a2
 */

void __fastcall FUN_2000d850(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
  undefined4 *local_8;
  undefined1 local_4 [4];
  
  if (*(int *)(param_1 + 0x8fc) != -1) {
    piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 4) + 0xb0) + *(int *)(param_1 + 0x8fc) * 4);
    iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,&local_8);
    if (-1 < iVar2) {
      if (param_2 != (int *)0x0) {
        *param_2 = (int)local_4;
      }
      if (local_8 != (undefined4 *)0x0) {
        *local_8 = unaff_ESI;
      }
    }
  }
  return;
}



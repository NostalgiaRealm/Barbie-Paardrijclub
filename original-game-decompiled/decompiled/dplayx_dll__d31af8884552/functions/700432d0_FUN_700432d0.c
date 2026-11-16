
/* ==== FUN_700432d0 @ 700432d0 ==== 
 * signature: undefined4 __cdecl FUN_700432d0(int param_1, int * param_2, int param_3)
 * body: 700432d0-70043385
 */

undefined4 __cdecl FUN_700432d0(int param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_70057b90(0x28);
  *param_2 = iVar2;
  if (iVar2 == 0) {
    return 0x8007000e;
  }
  uVar3 = FUN_70057b90(*(SIZE_T *)(param_3 + 0x28));
  *(undefined4 *)(iVar2 + 0x10) = uVar3;
  iVar2 = *param_2;
  if (*(int *)(iVar2 + 0x10) != 0) {
    uVar3 = FUN_70057b90(*(SIZE_T *)(param_1 + 0x40));
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
    puVar1 = (undefined4 *)*param_2;
    if (puVar1[6] != 0) {
      *puVar1 = *(undefined4 *)(param_3 + 8);
      puVar1[1] = *(undefined4 *)(param_3 + 0xc);
      puVar1[2] = *(undefined4 *)(param_3 + 0x10);
      puVar1[3] = *(undefined4 *)(param_3 + 0x14);
      *(undefined4 *)(*param_2 + 0x14) = *(undefined4 *)(param_3 + 0x28);
      *(undefined4 *)(*param_2 + 0x1c) = *(undefined4 *)(param_3 + 0x24);
      return 0;
    }
  }
  FUN_700432a0((LPVOID)*param_2);
  if (*(LPVOID *)(*param_2 + 0x10) != (LPVOID)0x0) {
    FUN_70057c00(*(LPVOID *)(*param_2 + 0x10));
  }
  return 0x8007000e;
}



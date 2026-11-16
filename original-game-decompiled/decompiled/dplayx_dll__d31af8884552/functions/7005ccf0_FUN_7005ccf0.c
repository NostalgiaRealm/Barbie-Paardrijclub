
/* ==== FUN_7005ccf0 @ 7005ccf0 ==== 
 * signature: undefined __cdecl FUN_7005ccf0(int param_1, int param_2)
 * body: 7005ccf0-7005cd56
 */

void __cdecl FUN_7005ccf0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if ((*(uint *)(param_2 + 4) & 8) == 0) {
    uVar1 = *(uint *)(param_2 + 0x44);
    while (((uVar1 != 0 && (uVar1 = FUN_70051830(*(int *)(param_1 + 0x20),uVar1), uVar1 != 0)) &&
           ((iVar2 = FUN_70048c60(*(undefined4 *)(uVar1 + 0x4c),
                                  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 8)),
            iVar2 == 0 || (*(int *)(iVar2 + 8) == 0))))) {
      FUN_7005cf20(param_1,uVar1,1);
      uVar1 = *(uint *)(uVar1 + 0x44);
    }
  }
  return;
}



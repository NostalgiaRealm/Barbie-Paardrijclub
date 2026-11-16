
/* ==== FUN_70004cc0 @ 70004cc0 ==== 
 * signature: int __stdcall FUN_70004cc0(int param_1)
 * body: 70004cc0-70004d18
 */

int FUN_70004cc0(int param_1)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 local_c [2];
  undefined4 *puStack_4;
  
  iVar1 = FUN_70004530(param_1);
  if (-1 < iVar1) {
    FUN_70002050(param_1);
    local_c[0] = 0xc;
    iVar1 = (**(code **)(**(int **)(param_1 + 0xa4) + 0x24))
                      (*(int **)(param_1 + 0xa4),param_1 + 0x8c,local_c);
    *puStack_4 = unaff_EBX;
    FUN_70002070(param_1);
  }
  return iVar1;
}



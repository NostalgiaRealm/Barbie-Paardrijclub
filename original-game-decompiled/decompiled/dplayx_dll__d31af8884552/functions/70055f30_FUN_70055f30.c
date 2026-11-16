
/* ==== FUN_70055f30 @ 70055f30 ==== 
 * signature: undefined4 __cdecl FUN_70055f30(int param_1, int param_2, undefined4 param_3, int param_4)
 * body: 70055f30-70055f99
 */

undefined4 __cdecl FUN_70055f30(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 0x34) != 0)) &&
     ((*(uint *)(*(int *)(param_1 + 0x34) + 4) & 0x1000) != 0)) {
    return 0;
  }
  for (uVar1 = *(uint *)(param_1 + 0x14); uVar1 != 0; uVar1 = *(uint *)(uVar1 + 0x48)) {
    if (((*(int *)(uVar1 + 8) != param_4) && ((*(uint *)(uVar1 + 4) & 1) != 0)) &&
       ((*(uint *)(uVar1 + 4) & 8) == 0)) {
      *(int *)(param_2 + 8) = *(int *)(uVar1 + 8);
      FUN_70054fb0(param_1,*(int *)(param_1 + 0x1c),uVar1,(undefined4 *)param_2,param_3,1);
    }
  }
  return 0;
}



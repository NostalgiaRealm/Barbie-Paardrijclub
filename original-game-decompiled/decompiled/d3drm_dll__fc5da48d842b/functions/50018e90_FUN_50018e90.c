
/* ==== FUN_50018e90 @ 50018e90 ==== 
 * signature: undefined4 __cdecl FUN_50018e90(int param_1, int * param_2, int * param_3, int * param_4)
 * body: 50018e90-50018fbc
 */

undefined4 __cdecl FUN_50018e90(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int local_8;
  int local_4;
  
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0x254)) {
    local_8 = 0;
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x25c) + local_8);
      if ((*(undefined ***)(iVar2 + 0x18) == &PTR_PTR_5004ded0) &&
         (iVar1 = FUN_50018fc0(iVar2,param_2,param_3,param_4), iVar1 != 0)) {
        return DAT_50051afc;
      }
      if (*(undefined ***)(iVar2 + 0x18) == &PTR_PTR_5004e760) {
        *param_2 = *param_2 + *(int *)(iVar2 + 0xac);
        *param_3 = *param_3 + *(int *)(iVar2 + 0xc4);
        *param_4 = *param_4 + *(int *)(iVar2 + 0xb8);
      }
      if ((*(undefined ***)(iVar2 + 0x18) == &PTR_PTR_5004e668) &&
         (iVar2 = FUN_50018e90(iVar2,param_2,param_3,param_4), iVar2 != 0)) {
        return DAT_50051afc;
      }
      local_8 = local_8 + 4;
      local_4 = local_4 + 1;
    } while (local_4 < *(int *)(param_1 + 0x254));
  }
  iVar2 = *(int *)(param_1 + 0xa0);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = FUN_50018e90(iVar2,param_2,param_3,param_4);
    if (iVar1 != 0) break;
    iVar2 = *(int *)(iVar2 + 0x98);
  }
  return DAT_50051afc;
}



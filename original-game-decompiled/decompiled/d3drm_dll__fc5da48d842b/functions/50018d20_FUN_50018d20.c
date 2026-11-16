
/* ==== FUN_50018d20 @ 50018d20 ==== 
 * signature: undefined4 __cdecl FUN_50018d20(int param_1, int param_2, int * param_3)
 * body: 50018d20-50018e8a
 */

undefined4 __cdecl FUN_50018d20(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_48;
  int local_44 [17];
  
  iVar3 = 0;
  local_48 = 0;
  if (0 < *(int *)(param_2 + 0x254)) {
    do {
      iVar2 = *(int *)(*(int *)(param_2 + 0x25c) + iVar3);
      if ((*(undefined ***)(iVar2 + 0x18) == &PTR_PTR_5004ded0) &&
         (iVar1 = FUN_50018450(param_1,iVar2,param_3), iVar1 != 0)) {
        return DAT_50051afc;
      }
      if ((*(undefined ***)(iVar2 + 0x18) == &PTR_PTR_5004e760) &&
         (iVar1 = FUN_500188e0(param_1,iVar2,(int)param_3), iVar1 != 0)) {
        return DAT_50051afc;
      }
      if ((*(undefined ***)(iVar2 + 0x18) == &PTR_PTR_5004fc28) &&
         (iVar1 = FUN_50018800(param_1,iVar2,param_3), iVar1 != 0)) {
        return DAT_50051afc;
      }
      if (*(undefined ***)(iVar2 + 0x18) == &PTR_PTR_5004e668) {
        FUN_50011440(local_44,(int *)(iVar2 + 0xac),param_3);
        iVar2 = FUN_50018d20(param_1,iVar2,local_44);
        if (iVar2 != 0) {
          return DAT_50051afc;
        }
      }
      iVar3 = iVar3 + 4;
      local_48 = local_48 + 1;
    } while (local_48 < *(int *)(param_2 + 0x254));
  }
  iVar3 = *(int *)(param_2 + 0xa0);
  while( true ) {
    if (iVar3 == 0) {
      return 0;
    }
    FUN_50015110(iVar3);
    FUN_50011440(local_44,(int *)(iVar3 + 0xac),param_3);
    iVar2 = FUN_50018d20(param_1,iVar3,local_44);
    if (iVar2 != 0) break;
    iVar3 = *(int *)(iVar3 + 0x98);
  }
  return DAT_50051afc;
}




/* ==== FUN_baac8e50 @ baac8e50 ==== 
 * signature: uint __cdecl FUN_baac8e50(undefined4 param_1, uint param_2, uint param_3, int param_4, undefined * param_5)
 * body: baac8e50-baac8ef3
 */

uint __cdecl
FUN_baac8e50(undefined4 param_1,uint param_2,uint param_3,int param_4,undefined *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint local_4;
  
  local_4 = (param_3 - 1) * param_4 + param_2;
  if (param_2 <= local_4) {
    do {
      uVar3 = param_3 >> 1;
      if (uVar3 == 0) {
        if (param_3 == 0) {
          return 0;
        }
        iVar2 = (*(code *)param_5)(param_1,param_2);
        return -(uint)(iVar2 == 0) & param_2;
      }
      uVar1 = uVar3;
      if ((param_3 & 1) == 0) {
        uVar1 = uVar3 - 1;
      }
      uVar1 = param_4 * uVar1 + param_2;
      iVar2 = (*(code *)param_5)(param_1,uVar1);
      if (iVar2 == 0) {
        return uVar1;
      }
      if (iVar2 < 0) {
        local_4 = uVar1 - param_4;
        if ((param_3 & 1) == 0) {
          uVar3 = uVar3 - 1;
        }
      }
      else {
        param_2 = param_4 + uVar1;
      }
      param_3 = uVar3;
    } while (param_2 <= local_4);
  }
  return 0;
}



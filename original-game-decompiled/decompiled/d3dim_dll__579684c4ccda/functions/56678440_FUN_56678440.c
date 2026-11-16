
/* ==== FUN_56678440 @ 56678440 ==== 
 * signature: int __stdcall FUN_56678440(int param_1, int param_2, int * param_3, uint param_4)
 * body: 56678440-5667850d
 */

int FUN_56678440(int param_1,int param_2,int *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  short local_c;
  undefined2 local_a;
  undefined1 local_8;
  undefined1 local_7;
  undefined2 local_6;
  code *local_4;
  
  local_6 = 1;
  local_8 = 1;
  local_4 = *(code **)(param_1 + 0x992);
  local_c = 0;
  uVar3 = 0;
  local_7 = 4;
  iVar1 = param_2;
  iVar2 = param_2;
  if (param_4 != 0) {
    do {
      if (*param_3 == 0) {
        local_c = local_c + 1;
      }
      else {
        if (local_c != 0) {
          local_a = (undefined2)(iVar1 - param_2 >> 5);
          iVar1 = (*local_4)(param_1,param_2,&local_c,&local_8,0);
          if (iVar1 != 0) {
            return iVar1;
          }
        }
        local_c = 0;
        iVar1 = iVar2 + 0x20;
      }
      param_3 = param_3 + 4;
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x20;
    } while (uVar3 < param_4);
  }
  if (local_c != 0) {
    local_a = (undefined2)(iVar1 - param_2 >> 5);
    iVar1 = (*local_4)(param_1,param_2,&local_c,&local_8,0);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  return 0;
}



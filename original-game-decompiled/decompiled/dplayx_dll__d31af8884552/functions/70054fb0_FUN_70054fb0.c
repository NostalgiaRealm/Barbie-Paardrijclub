
/* ==== FUN_70054fb0 @ 70054fb0 ==== 
 * signature: uint __cdecl FUN_70054fb0(int param_1, int param_2, uint param_3, undefined4 * param_4, uint param_5, uint param_6)
 * body: 70054fb0-700550d1
 */

uint __cdecl
FUN_70054fb0(int param_1,int param_2,uint param_3,undefined4 *param_4,uint param_5,uint param_6)

{
  uint uVar1;
  int iVar2;
  uint local_8;
  uint local_4;
  
  if ((*(uint *)(param_1 + 0xc) & 0x200) != 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x34) != 0) && ((*(uint *)(*(int *)(param_1 + 0x34) + 4) & 0x100) != 0)) {
    local_8 = 0;
    local_4 = 0;
    uVar1 = FUN_70053eb0(param_1,(int *)(*(int *)(param_1 + 0x40) + (int)param_4),param_5,&local_8,
                         &local_4);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    iVar2 = FUN_70054dd0(param_1,local_8,local_4,param_2,param_3,param_6);
    if (iVar2 != 0) {
      if ((local_8 == 0x13) || (local_8 == 0x1a)) {
        uVar1 = param_6 | 0x41;
      }
      else {
        uVar1 = param_6 | 0x21;
      }
      if (((*(int *)(param_1 + 0x1c) == 0) || ((*(uint *)(*(int *)(param_1 + 0x1c) + 4) & 2) == 0))
         && (*(int *)(param_1 + 0x9c) != 6)) {
        uVar1 = FUN_70058560(param_1,param_2,param_3,param_4,param_5,uVar1);
      }
      else {
        uVar1 = FUN_70058710(param_1,param_2,param_3,param_4,param_5,uVar1);
      }
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      return uVar1;
    }
  }
  uVar1 = FUN_70054e50(param_1,param_2,param_3,(int)param_4,param_5,param_6);
  return uVar1;
}



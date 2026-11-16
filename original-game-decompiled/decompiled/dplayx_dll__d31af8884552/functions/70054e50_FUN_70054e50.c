
/* ==== FUN_70054e50 @ 70054e50 ==== 
 * signature: uint __cdecl FUN_70054e50(int param_1, int param_2, int param_3, int param_4, uint param_5, uint param_6)
 * body: 70054e50-70054fa1
 */

uint __cdecl FUN_70054e50(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  uint local_8;
  undefined4 local_4;
  
  if ((param_6 & 1) == 0) {
    uVar4 = *(uint *)(param_1 + 0x4c);
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x50);
  }
  if (uVar4 < param_5) {
    uVar4 = FUN_70043580(param_1,param_2,param_3,param_4,param_5,param_6,0,0);
    return uVar4;
  }
  iVar2 = *(int *)(param_1 + 0x70);
  if (iVar2 != 0) {
    *(uint *)(iVar2 + 4) = *(int *)(iVar2 + 4) + (param_5 - *(int *)(param_1 + 0x40));
    piVar1 = (int *)(*(int *)(param_1 + 0x70) + 0xc);
    *piVar1 = *piVar1 + 1;
  }
  local_1c = param_6;
  local_8 = 1;
  if (param_3 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = *(undefined4 *)(param_3 + 8);
    if (((*(uint *)(param_3 + 4) & 1) == 0) && ((*(uint *)(param_1 + 0xc) & 8) == 0)) {
      local_18 = *(undefined4 *)(param_3 + 0x34);
    }
  }
  if (param_2 == 0) {
    local_14 = 0;
  }
  else {
    local_8 = (uint)((*(uint *)(param_2 + 4) & 1) != 0);
    local_14 = *(undefined4 *)(param_2 + 8);
  }
  local_4 = *(undefined4 *)(param_1 + 0xc0);
  local_10 = param_4;
  local_c = param_5;
  if ((param_3 != 0) && ((*(uint *)(param_3 + 4) & 8) != 0)) {
    uVar4 = FUN_70053f20(*(int *)(param_1 + 4),(uint *)(*(int *)(param_1 + 0x40) + param_4),
                         param_5 - *(int *)(param_1 + 0x40),(undefined4 *)0xffffffff,param_6);
    return uVar4;
  }
  pcVar3 = *(code **)(*(int *)(param_1 + 0x10) + 0x10);
  if (pcVar3 != (code *)0x0) {
    if ((*(uint *)(param_1 + 0xc) & 2) != 0) {
      return 0x88770136;
    }
    param_6 = (*pcVar3)(&local_1c);
    if (param_6 == 0x88770136) {
      uVar4 = FUN_70051cf0(param_1);
      return uVar4;
    }
  }
  return param_6;
}



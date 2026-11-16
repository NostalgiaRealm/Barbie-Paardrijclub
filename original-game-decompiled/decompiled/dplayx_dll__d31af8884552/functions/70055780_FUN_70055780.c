
/* ==== FUN_70055780 @ 70055780 ==== 
 * signature: int __cdecl FUN_70055780(int param_1, int param_2, int param_3, uint param_4, undefined4 * param_5, uint param_6, int param_7)
 * body: 70055780-7005598d
 */

int __cdecl
FUN_70055780(int param_1,int param_2,int param_3,uint param_4,undefined4 *param_5,uint param_6,
            int param_7)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  uVar3 = 0;
  local_8 = 0;
  local_14 = 0;
  local_c = 0;
  if ((((*(uint *)(*(int *)(param_1 + 0x34) + 4) & 0x800) != 0) &&
      ((*(uint *)(param_3 + 4) & 0x40) != 0)) &&
     ((*(uint *)(*(int *)(param_1 + 0x1c) + 4) & 2) == 0)) {
    iVar1 = FUN_700556a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    return iVar1;
  }
  if (param_7 == 0) {
    local_18 = param_5;
    local_10 = param_6;
  }
  else {
    uVar3 = FUN_700554b0(param_1,(int *)&local_18,&local_10,param_2,param_3,param_5,param_6);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    local_8 = 1;
  }
  if (((param_4 & 1) != 0) && (param_7 != 0)) {
    local_c = 1;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 1;
    LeaveCriticalSection(DAT_70067d18);
  }
  if (((*(uint *)(param_3 + 4) & 0x40) == 0) && (*(int *)(*(int *)(param_1 + 0x10) + 0x3c) != 0)) {
    if ((*(uint *)(param_1 + 0xc) & 8) == 0) {
      uVar3 = FUN_70055650(param_1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_3 + 8),param_4
                           ,local_18,local_10);
      goto LAB_70055949;
    }
LAB_700558cb:
    if (param_7 == 0) {
      puVar2 = *(undefined4 **)(param_3 + 0x4c);
    }
    else {
      puVar2 = *(undefined4 **)(param_3 + 0x48);
    }
    if ((*(uint *)(*(int *)(param_1 + 0x34) + 4) & 8) == 0) {
      local_14 = 1;
    }
  }
  else {
    if (((*(uint *)(param_1 + 0xc) & 8) != 0) ||
       ((((*(int *)(param_1 + 0x1c) != 0 && ((*(uint *)(*(int *)(param_1 + 0x1c) + 4) & 2) != 0)) &&
         (param_1 != 0)) &&
        ((*(int *)(param_1 + 0x34) != 0 && ((*(uint *)(*(int *)(param_1 + 0x34) + 4) & 0x1000) != 0)
         ))))) goto LAB_700558cb;
    puVar2 = *(undefined4 **)(param_3 + 0x4c);
  }
  for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
    uVar3 = puVar2[1];
    if (local_14 != 0) {
      if (param_7 == 0) {
LAB_70055915:
        *(undefined4 *)(*(int *)(param_1 + 0x40) + 8 + (int)local_18) = *(undefined4 *)(uVar3 + 8);
      }
      else if (local_14 == 0) {
        if (param_7 == 0) goto LAB_70055915;
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0x40) + 4 + (int)local_18) = *(undefined4 *)(uVar3 + 8);
      }
    }
    uVar3 = FUN_70054fb0(param_1,param_2,uVar3,local_18,local_10,param_4);
  }
LAB_70055949:
  if (local_c != 0) {
    EnterCriticalSection(DAT_70067d18);
  }
  if ((*(uint *)(param_1 + 0xc) & 1) != 0) {
    uVar3 = FUN_700561b0(param_1);
  }
  if (local_8 != 0) {
    FUN_70057c00(local_18);
  }
  return uVar3;
}



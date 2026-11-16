
/* ==== FUN_70053bf0 @ 70053bf0 ==== 
 * signature: uint __cdecl FUN_70053bf0(int param_1, int param_2)
 * body: 70053bf0-70053c93
 */

uint __cdecl FUN_70053bf0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int local_10 [2];
  int local_8;
  int local_4;
  
  uVar1 = 0;
  iVar2 = 0;
  switch(*(uint *)(param_2 + 4) & 0xffff) {
  case 0xf:
    iVar2 = 1;
  case 0x11:
    uVar1 = FUN_7004dc30(*(int *)(param_1 + 4),*(uint *)(param_2 + 0xc),
                         (undefined4 *)(*(int *)(param_2 + 0x14) + param_2),
                         *(UINT_PTR *)(param_2 + 0x10),0,iVar2,0);
    return uVar1;
  case 0x10:
    iVar2 = 1;
  case 0x12:
    local_10[0] = 0x10;
    local_8 = param_2 + *(int *)(param_2 + 0x10);
    if (*(int *)(param_2 + 0x10) == 0) {
      local_8 = 0;
    }
    if (*(int *)(param_2 + 0x14) == 0) {
      local_4 = 0;
    }
    else {
      local_4 = *(int *)(param_2 + 0x14) + param_2;
    }
    uVar1 = FUN_7004df10(*(int *)(param_1 + 4),*(uint *)(param_2 + 0xc),local_10,iVar2,0,0);
  default:
    return uVar1;
  }
}



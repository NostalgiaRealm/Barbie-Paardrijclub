
/* ==== FUN_200134d0 @ 200134d0 ==== 
 * signature: undefined __stdcall FUN_200134d0(int param_1, int * param_2, int * param_3)
 * body: 200134d0-2001360b
 */

void FUN_200134d0(int param_1,int *param_2,int *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *local_8;
  int local_4;
  
  iVar4 = 0;
  iVar5 = -1;
  local_4 = 0;
  local_8 = (byte *)(*(int *)(param_1 + 0x14) + 8);
  do {
    bVar1 = *local_8;
    uVar2 = (uint)bVar1;
    if (((-1 < (int)local_8 - *(int *)(param_1 + 0x18)) && (iVar5 == -1)) &&
       (iVar5 = iVar4, -1 < *(int *)(param_1 + 0x34))) {
      iVar5 = iVar4 - *(int *)(param_1 + 0x34);
    }
    if (bVar1 < 0x80) {
      iVar4 = iVar4 + uVar2;
      local_8 = local_8 + 1;
    }
    else if ((uVar2 == 0xf0) || (uVar2 == 0xf7)) {
      local_8 = local_8 + 1;
      uVar2 = FUN_200107c0(&local_8);
LAB_200135aa:
      local_8 = local_8 + uVar2;
    }
    else if (uVar2 == 0xff) {
      bVar1 = local_8[1];
      local_8 = local_8 + 2;
      uVar2 = FUN_200107c0(&local_8);
      if (bVar1 != 0x2f) goto LAB_200135aa;
      local_4 = 1;
    }
    else {
      iVar3 = FUN_20010820(bVar1 & 0xf0);
      local_8 = local_8 + iVar3;
      if ((bVar1 & 0xf0) == 0x90) {
        FUN_200107c0(&local_8);
      }
    }
    if (local_4 != 0) {
      if (param_2 != (int *)0x0) {
        iVar3 = AIL_get_preference(3);
        *param_2 = (iVar4 * 1000) / iVar3;
      }
      if (param_3 != (int *)0x0) {
        iVar4 = AIL_get_preference(3);
        *param_3 = (iVar5 * 1000) / iVar4;
      }
      return;
    }
  } while( true );
}



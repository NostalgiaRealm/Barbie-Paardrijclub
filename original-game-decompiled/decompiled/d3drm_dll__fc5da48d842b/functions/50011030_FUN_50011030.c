
/* ==== FUN_50011030 @ 50011030 ==== 
 * signature: uint __cdecl FUN_50011030(uint * param_1, size_t param_2)
 * body: 50011030-500110fc
 */

uint __cdecl FUN_50011030(uint *param_1,size_t param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint local_4;
  
  if (param_1 == (uint *)0x0) {
    uVar2 = FUN_500134b0(0x88760316);
    return uVar2;
  }
  local_4 = *param_1;
  if (param_2 == 0) {
    FUN_50011100(local_4);
    local_4 = 0;
  }
  else {
    if (local_4 == 0) {
      uVar2 = FUN_50010fb0(param_1,param_2);
      return uVar2;
    }
    iVar1 = *(int *)(local_4 - 4);
    local_4 = local_4 - iVar1;
    uVar2 = FUN_50010ee0(&local_4,param_2 + 0x10);
    if (uVar2 != 0) {
      return DAT_50051afc;
    }
    iVar3 = 0x10 - (local_4 & 0xf);
    if (iVar3 != iVar1) {
      FID_conflict__memcpy((void *)(local_4 + iVar3),(void *)(local_4 + iVar1),param_2);
    }
    local_4 = local_4 + iVar3;
    *(int *)(local_4 - 4) = iVar3;
  }
  *param_1 = local_4;
  return 0;
}



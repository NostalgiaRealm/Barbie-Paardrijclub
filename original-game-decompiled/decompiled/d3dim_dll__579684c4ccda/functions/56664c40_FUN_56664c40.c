
/* ==== FUN_56664c40 @ 56664c40 ==== 
 * signature: int __stdcall FUN_56664c40(int param_1, uint * param_2, uint * param_3)
 * body: 56664c40-56664cc7
 */

int FUN_56664c40(int param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680198;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    iVar2 = -0x7789ff7e;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    local_8 = 0xffffffff;
    iVar2 = FUN_56664cf0(iVar1,param_2,param_3);
    if ((iVar2 == 0) && (*(int *)(iVar1 + 0x550) - iVar1 != 0x554)) {
      param_3[0x14] = param_3[0x14] & 0xffffffe3;
      param_3[0x22] = param_3[0x22] & 0xffffffe3;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}



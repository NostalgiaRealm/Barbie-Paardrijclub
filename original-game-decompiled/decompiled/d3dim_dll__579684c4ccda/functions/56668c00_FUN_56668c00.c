
/* ==== FUN_56668c00 @ 56668c00 ==== 
 * signature: int __stdcall FUN_56668c00(int param_1, undefined4 * param_2, int param_3)
 * body: 56668c00-56668c5b
 */

int FUN_56668c00(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_566803f8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = FUN_56668c90(*(int *)(param_1 + 4),param_2,param_3);
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}



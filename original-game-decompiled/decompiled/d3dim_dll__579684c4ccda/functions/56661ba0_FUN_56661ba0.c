
/* ==== FUN_56661ba0 @ 56661ba0 ==== 
 * signature: LSTATUS __stdcall FUN_56661ba0(int param_1, FARPROC param_2, undefined4 param_3)
 * body: 56661ba0-56661c20
 */

LSTATUS FUN_56661ba0(int param_1,FARPROC param_2,undefined4 param_3)

{
  LSTATUS LVar1;
  BOOL BVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_566800a0;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  if (param_1 == 0) {
    LVar1 = -0x7789ff7e;
  }
  else {
    BVar2 = IsBadCodePtr(param_2);
    if (BVar2 == 0) {
      local_8 = 0xffffffff;
      *(undefined4 *)(param_1 + 0x48) = 2;
      LVar1 = FUN_56661860(param_1,param_2,param_3,0xcc);
    }
    else {
      LVar1 = -0x7ff8ffa9;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return LVar1;
}



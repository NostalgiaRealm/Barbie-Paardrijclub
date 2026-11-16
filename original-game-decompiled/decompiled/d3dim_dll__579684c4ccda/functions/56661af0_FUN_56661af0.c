
/* ==== FUN_56661af0 @ 56661af0 ==== 
 * signature: LSTATUS __stdcall FUN_56661af0(int param_1, FARPROC param_2, undefined4 param_3)
 * body: 56661af0-56661b73
 */

LSTATUS FUN_56661af0(int param_1,FARPROC param_2,undefined4 param_3)

{
  int iVar1;
  LSTATUS LVar2;
  BOOL BVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680090;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  if (param_1 == 0) {
    LVar2 = -0x7789ff7e;
  }
  else {
    BVar3 = IsBadCodePtr(param_2);
    if (BVar3 == 0) {
      iVar1 = *(int *)(param_1 + 4);
      local_8 = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x48) = 1;
      LVar2 = FUN_56661860(iVar1,param_2,param_3,0xac);
    }
    else {
      LVar2 = -0x7ff8ffa9;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return LVar2;
}



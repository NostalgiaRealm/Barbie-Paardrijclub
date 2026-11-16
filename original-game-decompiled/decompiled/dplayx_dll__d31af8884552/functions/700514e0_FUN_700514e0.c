
/* ==== FUN_700514e0 @ 700514e0 ==== 
 * signature: undefined __cdecl FUN_700514e0(int param_1, int * param_2)
 * body: 700514e0-7005157a
 */

void __cdecl FUN_700514e0(int param_1,int *param_2)

{
  BOOL BVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066590;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  if (param_2 != (int *)0x0) {
    if (((param_2 == (int *)0xffffffff) || (BVar1 = IsBadWritePtr(param_2,100), BVar1 != 0)) ||
       (*param_2 != 100)) {
      if (((param_2 == (int *)0x0) || (BVar1 = IsBadWritePtr(param_2,0x60), BVar1 != 0)) ||
         (*param_2 != 0x60)) goto LAB_7005158b;
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
    local_8 = 0xffffffff;
    FUN_70051480(param_1,(int)param_2,iVar2);
    if (iVar2 == 0) {
      FUN_7004acc0(param_1,param_2,0);
    }
    else {
      FUN_7004a920(param_1,param_2,0);
    }
  }
LAB_7005158b:
  *unaff_FS_OFFSET = local_14;
  return;
}



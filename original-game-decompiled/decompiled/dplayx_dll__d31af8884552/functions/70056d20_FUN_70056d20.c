
/* ==== FUN_70056d20 @ 70056d20 ==== 
 * signature: undefined4 __cdecl FUN_70056d20(undefined4 param_1, FARPROC param_2, void * param_3, uint param_4, undefined4 param_5)
 * body: 70056d20-70056dee
 */

undefined4 __cdecl
FUN_70056d20(undefined4 param_1,FARPROC param_2,void *param_3,uint param_4,undefined4 param_5)

{
  BOOL BVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066620;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  if (param_2 != (FARPROC)0x0) {
    BVar1 = IsBadCodePtr(param_2);
    if (BVar1 == 0) {
      BVar1 = IsBadReadPtr(param_3,param_4);
      if (BVar1 == 0) {
        local_8 = 0xffffffff;
        uVar5 = 0;
        pvVar4 = param_3;
        if (param_4 != 0) {
          do {
            if (param_4 < uVar5 + 0x14) {
              uVar2 = 0x80070057;
              goto LAB_70056e04;
            }
            if (param_4 < *(int *)((int)pvVar4 + 0x10) + uVar5 + 0x14) {
              uVar2 = 0x80070057;
              goto LAB_70056e04;
            }
            iVar3 = (*param_2)(pvVar4,*(int *)((int)pvVar4 + 0x10),(int)pvVar4 + 0x14,param_5);
            if (iVar3 == 0) {
              uVar2 = 0;
              goto LAB_70056e04;
            }
            uVar5 = uVar5 + *(int *)((int)pvVar4 + 0x10) + 0x14;
            pvVar4 = (void *)((int)param_3 + uVar5);
          } while (uVar5 < param_4);
        }
        uVar2 = 0;
      }
      else {
        uVar2 = 0x80070057;
      }
      goto LAB_70056e04;
    }
  }
  uVar2 = 0x80070057;
LAB_70056e04:
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}



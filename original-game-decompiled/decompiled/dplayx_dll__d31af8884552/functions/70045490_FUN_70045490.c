
/* ==== FUN_70045490 @ 70045490 ==== 
 * signature: int __cdecl FUN_70045490(undefined4 * param_1, void * param_2)
 * body: 70045490-70045589
 */

int __cdecl FUN_70045490(undefined4 *param_1,void *param_2)

{
  char cVar1;
  BOOL BVar2;
  int iVar3;
  uint uVar4;
  LPCSTR lp;
  LPCSTR pCVar5;
  undefined4 *unaff_FS_OFFSET;
  LPCSTR local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066090;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2 != (void *)0x0) {
    IsBadReadPtr(param_2,0x10);
  }
  lp = (LPCSTR)0x0;
  if (param_2 == (void *)0x0) {
    local_20 = (LPCSTR)0x0;
  }
  else {
    lp = *(LPCSTR *)((int)param_2 + 8);
    local_20 = *(LPCSTR *)((int)param_2 + 0xc);
  }
  if (lp != (LPCSTR)0x0) {
    uVar4 = 0xffffffff;
    pCVar5 = lp;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pCVar5;
      pCVar5 = pCVar5 + 1;
    } while (cVar1 != '\0');
    BVar2 = IsBadReadPtr(lp,~uVar4);
    if (BVar2 != 0) {
      iVar3 = -0x7ff8ffa9;
      goto LAB_7004559f;
    }
  }
  if (local_20 != (LPCSTR)0x0) {
    uVar4 = 0xffffffff;
    pCVar5 = local_20;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pCVar5;
      pCVar5 = pCVar5 + 1;
    } while (cVar1 != '\0');
    BVar2 = IsBadReadPtr(local_20,~uVar4);
    if (BVar2 != 0) {
      iVar3 = -0x7ff8ffa9;
      goto LAB_7004559f;
    }
  }
  local_8 = 0xffffffff;
  iVar3 = FUN_70045430(param_1 + 2,lp);
  if ((-1 < iVar3) && (iVar3 = FUN_70045430(param_1 + 3,local_20), -1 < iVar3)) {
    iVar3 = 0;
    *param_1 = 0x10;
  }
LAB_7004559f:
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}



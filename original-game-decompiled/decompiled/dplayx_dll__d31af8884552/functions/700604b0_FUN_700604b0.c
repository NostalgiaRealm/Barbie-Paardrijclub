
/* ==== FUN_700604b0 @ 700604b0 ==== 
 * signature: int __cdecl FUN_700604b0(int * param_1, DWORD param_2, uint * param_3, uint * param_4, int param_5)
 * body: 700604b0-70060606
 */

int __cdecl FUN_700604b0(int *param_1,DWORD param_2,uint *param_3,uint *param_4,int param_5)

{
  undefined **ppuVar1;
  int *lp;
  BOOL BVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  bool bVar4;
  LPVOID local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066850;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_20 = (LPVOID)0x0;
  local_1c = &stack0xffffffbc;
  local_8 = 0;
  BVar2 = IsBadWritePtr(param_1,0x10);
  if ((BVar2 == 0) &&
     ((((ppuVar1 = (undefined **)*param_1, ppuVar1 == &PTR_FUN_700679f0 ||
        (ppuVar1 == &PTR_FUN_70067a28)) || (ppuVar1 == &PTR_FUN_70067a60)) ||
      ((ppuVar1 == &PTR_FUN_70067aa0 || (ppuVar1 == &PTR_FUN_70067ae0)))))) {
    lp = (int *)param_1[1];
    BVar2 = IsBadWritePtr(lp,0x34);
    if ((BVar2 == 0) && (*lp == 0x34)) {
      if (param_4 != (uint *)0x0) {
        BVar2 = IsBadWritePtr(param_4,4);
        if (BVar2 == 0) {
          if (param_3 != (uint *)0x0) {
            BVar2 = IsBadWritePtr(param_3,*param_4);
            if (BVar2 != 0) {
              iVar3 = -0x7ff8ffa9;
              goto LAB_7006061c;
            }
          }
          local_8 = 0xffffffff;
          bVar4 = param_2 == 0;
          if (bVar4) {
            param_2 = GetCurrentProcessId();
          }
          local_20 = (LPVOID)FUN_7005ea00(lp[7],param_2);
          if (local_20 == (LPVOID)0x0) {
            if (!bVar4) {
              iVar3 = -0x7ff8ffa9;
              goto LAB_7006061c;
            }
            iVar3 = FUN_7005e9a0((int)lp,&local_20,param_2,0,0);
            if (iVar3 < 0) goto LAB_7006061c;
          }
          iVar3 = FUN_700603e0(local_20,param_3,param_4,param_5);
          goto LAB_7006061c;
        }
      }
      iVar3 = -0x7ff8ffa9;
    }
    else {
      iVar3 = -0x7788ff7e;
    }
  }
  else {
    iVar3 = -0x7788fbfa;
  }
LAB_7006061c:
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}


